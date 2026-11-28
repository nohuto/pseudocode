/*
 * XREFs of ?Exec@CExplorerBrowser@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800B3270
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CConnectionPoint@@UEAAKXZ @ 0x180028430 (-Release@CConnectionPoint@@UEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ @ 0x1800B448C (-_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ.c)
 *     ?FindConnectionPoint@CExplorerBrowser@@UEAAJAEBU_GUID@@PEAPEAUIConnectionPoint@@@Z @ 0x1800B5A10 (-FindConnectionPoint@CExplorerBrowser@@UEAAJAEBU_GUID@@PEAPEAUIConnectionPoint@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExplorerBrowser::Exec(CExplorerBrowser *this, const struct _GUID *a2, int a3)
{
  unsigned int v4; // edi
  __int64 v5; // rax
  void (*Release)(void); // rax
  __int64 v8; // rax
  struct IConnectionPoint *v9; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v10[24]; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v11[24]; // [rsp+50h] [rbp-28h] BYREF

  v4 = -2147221248;
  if ( a2 )
  {
    v5 = *(_QWORD *)&CGID_Explorer.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&CGID_Explorer.Data1 == *(_QWORD *)&a2->Data1 )
      v5 = *(_QWORD *)CGID_Explorer.Data4 - *(_QWORD *)a2->Data4;
    if ( v5 )
    {
      v8 = *(_QWORD *)&GUID_d4d21454_070f_4033_88f6_1b8d7ba630a9.Data1 - *(_QWORD *)&a2->Data1;
      if ( *(_QWORD *)&GUID_d4d21454_070f_4033_88f6_1b8d7ba630a9.Data1 == *(_QWORD *)&a2->Data1 )
        v8 = *(_QWORD *)GUID_d4d21454_070f_4033_88f6_1b8d7ba630a9.Data4 - *(_QWORD *)a2->Data4;
      if ( !v8 && a3 == 16 )
      {
        v9 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
        if ( (int)CExplorerBrowser::FindConnectionPoint(
                    (CExplorerBrowser *)((char *)this - 48),
                    &DIID_DWebBrowserEvents2,
                    &v9) >= 0
          && !(unsigned int)SHPackDispParams(v10, v11, 1LL) )
        {
          v4 = IConnectionPoint_SimpleInvoke(v9, 224LL, v10);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
      }
    }
    else if ( a3 == 73 )
    {
      if ( (int)CExplorerBrowser::FindConnectionPoint(
                  (CExplorerBrowser *)((char *)this - 48),
                  &DIID_DWebBrowserEvents2,
                  &v9) >= 0 )
      {
        IConnectionPoint_SimpleInvoke(v9, 281LL, 0LL);
        Release = (void (*)(void))v9->lpVtbl->Release;
        if ( (char *)Release == (char *)CConnectionPoint::Release )
          CConnectionPoint::Release((CConnectionPoint *)v9);
        else
          Release();
      }
    }
    else if ( a3 == 94 )
    {
      CExplorerBrowser::_NavigateNotifySuccess((CExplorerBrowser *)((char *)this - 192));
    }
  }
  return v4;
}
