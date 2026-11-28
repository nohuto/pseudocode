/*
 * XREFs of ?InitAcc@CAccessible@@QEAAJXZ @ 0x180543C58
 * Callers:
 *     ?QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18009FDA0 (-QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_GetAccessibleItem@CAccessible@@AEAAJHPEAPEAUIDispatch@@@Z @ 0x1805442B4 (-_GetAccessibleItem@CAccessible@@AEAAJHPEAPEAUIDispatch@@@Z.c)
 *     ?_DefWindowProcMB@CMenuToolbarBase@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1805471A0 (-_DefWindowProcMB@CMenuToolbarBase@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?QueryService@CTrackPopupBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180554260 (-QueryService@CTrackPopupBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     SHFusionCreateWindow @ 0x18001E7E8 (SHFusionCreateWindow.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_GetChildFromVariant@CAccessible@@AEAAJPEBUtagVARIANT@@PEAPEAVCMenuToolbarBase@@PEAH@Z @ 0x18054437C (-_GetChildFromVariant@CAccessible@@AEAAJPEBUtagVARIANT@@PEAPEAVCMenuToolbarBase@@PEAH@Z.c)
 *     ?_GetVariantFromChildIndex@CAccessible@@AEAAJPEAUHWND__@@HPEAUtagVARIANT@@@Z @ 0x180544458 (-_GetVariantFromChildIndex@CAccessible@@AEAAJPEAUHWND__@@HPEAUtagVARIANT@@@Z.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x180546550 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 */

__int64 __fastcall CAccessible::InitAcc(CAccessible *this)
{
  int v1; // eax
  HRESULT v3; // r14d
  unsigned int v5; // eax
  int v6; // eax
  int v7; // eax
  _QWORD *v8; // r15
  HMENU v9; // rcx
  HWND Window; // rax
  __int64 (__fastcall *v11)(void *, struct tagVARIANT *, __int64 *); // rax
  __int64 v12; // rax
  struct tagVARIANT v13; // [rsp+60h] [rbp-19h] BYREF
  struct tagVARIANT v14; // [rsp+80h] [rbp+7h]
  __int64 v15; // [rsp+98h] [rbp+1Fh] BYREF
  __int64 *v16; // [rsp+A0h] [rbp+27h] BYREF
  __int64 v17; // [rsp+A8h] [rbp+2Fh] BYREF
  void *ppvObject; // [rsp+B0h] [rbp+37h] BYREF

  v1 = *((_DWORD *)this + 32);
  v3 = -2147467259;
  if ( (v1 & 1) != 0 )
    return 0LL;
  v5 = v1 | 1;
  *((_DWORD *)this + 32) = v5;
  v6 = ((v5 >> 1) & 7) - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( !v7 || v7 == 2 )
    {
      v8 = (_QWORD *)((char *)this + 88);
      v3 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, char *))this + 12))(
             *((_QWORD *)this + 12),
             &GUID_b56bf3b3_683a_4f17_823d_558e4b2057cd,
             (char *)this + 88);
      if ( v3 >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v8 + 24LL))(*v8, (char *)this + 80);
        (*(void (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v8 + 32LL))(*v8, (char *)this + 72);
        if ( !*((_QWORD *)this + 10) || !*((_QWORD *)this + 9) )
          v3 = -2147467259;
        if ( v3 >= 0 && (*((_DWORD *)this + 32) & 0xE) == 8 )
        {
          CAccessible::_GetVariantFromChildIndex(this, 0LL, *((_DWORD *)this + 28), &v13);
          if ( (int)CAccessible::_GetChildFromVariant(
                      this,
                      &v13,
                      (struct CMenuToolbarBase **)this + 13,
                      (int *)this + 29) >= 0 )
            *((_DWORD *)this + 31) = GetButtonCmd(*(HWND *)(*((_QWORD *)this + 13) + 16LL), *((_DWORD *)this + 29));
        }
      }
    }
  }
  else
  {
    v9 = (HMENU)*((_QWORD *)this + 7);
    if ( v9 )
    {
      Window = SHFusionCreateWindow(L"static", L"MenuWindow", 0x80000000, 0, 0, 0, 0, 0LL, v9, g_hinst, 0LL);
      *((_QWORD *)this + 6) = Window;
      if ( Window )
      {
        v3 = CreateStdAccessibleObject(Window, -3, &GUID_618736e0_3c3d_11cf_810c_00aa00389b71, &ppvObject);
        if ( v3 >= 0 )
        {
          v13.pRecInfo = v14.pRecInfo;
          v14.vt = 3;
          v14.lVal = *((unsigned __int16 *)this + 32) + 1;
          v11 = *(__int64 (__fastcall **)(void *, struct tagVARIANT *, __int64 *))(*(_QWORD *)ppvObject + 72LL);
          *(_OWORD *)&v13.vt = *(_OWORD *)&v14.vt;
          v3 = v11(ppvObject, &v13, &v17);
          if ( !v3 )
          {
            v3 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 **))v17)(
                   v17,
                   &GUID_618736e0_3c3d_11cf_810c_00aa00389b71,
                   &v16);
            if ( !v3 )
            {
              v14.lVal = 1;
              v12 = *v16;
              v13 = v14;
              v3 = (*(__int64 (__fastcall **)(__int64 *, struct tagVARIANT *, __int64 *))(v12 + 72))(v16, &v13, &v15);
              if ( !v3 )
              {
                v3 = (**(__int64 (__fastcall ***)(__int64, GUID *, char *))v15)(
                       v15,
                       &GUID_618736e0_3c3d_11cf_810c_00aa00389b71,
                       (char *)this + 40);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
              }
              (*(void (__fastcall **)(__int64 *))(*v16 + 16))(v16);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObject + 16LL))(ppvObject);
        }
      }
    }
  }
  return (unsigned int)v3;
}
