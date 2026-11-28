/*
 * XREFs of ?_UpdateRelatedFolderTypes@CTopViewDescription@@AEAAXXZ @ 0x18020CED0
 * Callers:
 *     ?ClearUserSettings@CTopViewDescription@@UEAAJXZ @ 0x18020A2B0 (-ClearUserSettings@CTopViewDescription@@UEAAJXZ.c)
 *     ?_WriteBack@CTopViewDescription@@AEAAJH@Z @ 0x18020CFF0 (-_WriteBack@CTopViewDescription@@AEAAJH@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x1800C03A0 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CTopViewDescription::_UpdateRelatedFolderTypes(CTopViewDescription *this)
{
  int i; // ebx
  struct _DSA *v3; // rcx
  int v4; // eax
  struct _GUID v5; // [rsp+20h] [rbp-48h] BYREF
  void *v6; // [rsp+30h] [rbp-38h] BYREF
  struct _GUID v7; // [rsp+40h] [rbp-28h] BYREF

  AcquireSRWLockShared((PSRWLOCK)this + 4);
  v7 = *(struct _GUID *)((char *)this + 40);
  if ( (int)_GetOrCreateFolderTypeDescription(&v7, &GUID_cd17328b_e4ef_4215_a92d_62a914658f82, &v6) >= 0 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 24LL))(v6);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  for ( i = 0; ; ++i )
  {
    v3 = (struct _DSA *)*((_QWORD *)this + 160);
    v4 = v3 ? *(_DWORD *)v3 : 0;
    if ( i >= v4 )
      break;
    v5 = *(struct _GUID *)g_pfn_DSA_GetItemPtr(v3, i);
    if ( (int)_GetOrCreateFolderTypeDescription(&v5, &GUID_cd17328b_e4ef_4215_a92d_62a914658f82, (void **)&v7) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v7.Data1 + 24LL))(*(_QWORD *)&v7.Data1);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v7.Data1 + 16LL))(*(_QWORD *)&v7.Data1);
    }
  }
  ReleaseSRWLockShared((PSRWLOCK)this + 4);
}
