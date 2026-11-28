/*
 * XREFs of ?GetKnownObjectFromStream@CPropVariant@@QEAAJPEBQEBU_GUID@@IAEBU2@PEAPEAX@Z @ 0x18032E448
 * Callers:
 *     ??$GetKnownObjectFromStream@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEBQEBU_GUID@@IAEBU1@PEAPEAX@Z @ 0x18032D248 (--$GetKnownObjectFromStream@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEB.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?GetObjectW@CPropVariant@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18032E5F8 (-GetObjectW@CPropVariant@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_IsExpectedCLSID@CPropVariant@@AEAA_NPEBQEBU_GUID@@IAEBU2@@Z @ 0x180330470 (-_IsExpectedCLSID@CPropVariant@@AEAA_NPEBQEBU_GUID@@IAEBU2@@Z.c)
 */

__int64 __fastcall CPropVariant::GetKnownObjectFromStream(
        CPropVariant *this,
        const struct _GUID *const *a2,
        __int64 a3,
        const struct _GUID *a4,
        void **a5)
{
  HRESULT ObjectW; // ebx
  CPropVariant *v8; // rcx
  unsigned int v9; // r8d
  bool IsExpectedCLSID; // al
  __int64 v12; // [rsp+30h] [rbp-40h] BYREF
  void *v13; // [rsp+38h] [rbp-38h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-30h] BYREF
  int v15; // [rsp+48h] [rbp-28h] BYREF
  IID rclsid; // [rsp+50h] [rbp-20h] BYREF

  *a5 = 0LL;
  ObjectW = CPropVariant::GetObjectW(this, &GUID_0000000c_0000_0000_c000_000000000046, &v13);
  if ( ObjectW >= 0 )
  {
    ObjectW = (*(__int64 (__fastcall **)(void *, IID *, __int64, int *))(*(_QWORD *)v13 + 24LL))(
                v13,
                &rclsid,
                16LL,
                &v15);
    if ( ObjectW >= 0 )
    {
      if ( v15 != 16 )
        ObjectW = -2147467259;
      if ( ObjectW >= 0 )
      {
        IsExpectedCLSID = CPropVariant::_IsExpectedCLSID(v8, a2, v9, &rclsid);
        ObjectW = !IsExpectedCLSID ? 0x80070057 : 0;
        if ( IsExpectedCLSID )
        {
          ObjectW = CoCreateInstance(&rclsid, 0LL, 0x415u, a4, &ppv);
          if ( ObjectW >= 0 )
          {
            ObjectW = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(
                        ppv,
                        &GUID_00000109_0000_0000_c000_000000000046,
                        &v12);
            if ( ObjectW >= 0 )
            {
              ObjectW = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v12 + 40LL))(v12, v13);
              if ( ObjectW >= 0 )
                ObjectW = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v12)(v12, a4, a5);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
            }
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
          }
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)ObjectW;
}
