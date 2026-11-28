/*
 * XREFs of ?_CreateAssocForClassOrKey@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z @ 0x180177E64
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x180058C70 (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 * Callees:
 *     ??1?$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ @ 0x180096470 (--1-$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIPinnedListTombstones@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIPinnedListTombstones@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800E8B68 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIPinnedListTombstones@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellExecute::_CreateAssocForClassOrKey(CShellExecute *this, struct IAssociationArray **a2)
{
  __int64 *v4; // rax
  HRESULT v5; // ebx
  __int64 v6; // r9
  __int64 v7; // r8
  CLSID clsid; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+40h] [rbp-18h] BYREF

  *a2 = 0LL;
  v10 = 0LL;
  clsid = CLSID_QueryAssociations;
  v4 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPinnedListTombstones>>(&v10);
  v5 = AssocCreate(&clsid, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, (void **)v4);
  if ( v5 < 0 )
    goto LABEL_9;
  if ( (*((_BYTE *)this + 176) & 3) == 3 )
  {
    v6 = *((_QWORD *)this + 14);
    v7 = 0LL;
  }
  else
  {
    if ( (*((_DWORD *)this + 44) & 0x10003) != 1 )
      goto LABEL_7;
    v7 = *((_QWORD *)this + 13);
    v6 = 0LL;
  }
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, _QWORD))(*(_QWORD *)v10 + 24LL))(
         v10,
         0LL,
         v7,
         v6,
         0LL);
LABEL_7:
  if ( v5 >= 0 )
    v5 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IAssociationArray **))v10)(
           v10,
           &GUID_61caee39_2e2f_4f70_886d_01b8935d3894,
           a2);
LABEL_9:
  Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v10);
  return (unsigned int)v5;
}
