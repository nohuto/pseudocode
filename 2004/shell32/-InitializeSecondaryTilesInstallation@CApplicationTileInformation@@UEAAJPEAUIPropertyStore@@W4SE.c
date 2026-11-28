/*
 * XREFs of ?InitializeSecondaryTilesInstallation@CApplicationTileInformation@@UEAAJPEAUIPropertyStore@@W4SECONDARY_TILES_COMMIT_TYPE@@@Z @ 0x1804032C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CApplicationTileInformation::InitializeSecondaryTilesInstallation(__int64 a1, __int64 a2, int a3)
{
  _QWORD *v4; // r14
  HRESULT v5; // ebx
  unsigned int v6; // edi
  PROPVARIANT pvar; // [rsp+20h] [rbp-48h] BYREF

  *(_DWORD *)(a1 + 116) = a3 != 0;
  *(_DWORD *)(a1 + 120) = 5 - (a3 != 2);
  v4 = (_QWORD *)(a1 + 80);
  v5 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)(a1 + 80));
  if ( v5 >= 0 )
  {
    v5 = 0;
    v6 = 0;
    do
    {
      if ( v6 >= 4 )
        break;
      pvar.vt = 0;
      if ( (*(int (__fastcall **)(__int64, _QWORD, PROPVARIANT *))(*(_QWORD *)a2 + 40LL))(
             a2,
             *(&off_1805D8690 + v6),
             &pvar) >= 0
        && pvar.vt )
      {
        v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, PROPVARIANT *))(*(_QWORD *)*v4 + 48LL))(
               *v4,
               *(&off_1805D8690 + v6),
               &pvar);
      }
      PropVariantClear(&pvar);
      ++v6;
    }
    while ( v5 >= 0 );
  }
  return (unsigned int)v5;
}
