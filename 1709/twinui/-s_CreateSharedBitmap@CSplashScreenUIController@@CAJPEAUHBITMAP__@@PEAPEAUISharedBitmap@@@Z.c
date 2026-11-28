/*
 * XREFs of ?s_CreateSharedBitmap@CSplashScreenUIController@@CAJPEAUHBITMAP__@@PEAPEAUISharedBitmap@@@Z @ 0x18040B8C4
 * Callers:
 *     _lambda_3544d064fcc90e50ebd4682c932c0b09_::operator() @ 0x18040A8E8 (_lambda_3544d064fcc90e50ebd4682c932c0b09_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSplashScreenUIController::s_CreateSharedBitmap(HBITMAP__ *hbm, LPVOID *ppSharedBitmap)
{
  HRESULT Instance; // ebx

  Instance = CoCreateInstance(&CLSID_SharedBitmap, 0LL, 1u, &GUID_091162a4_bc96_411f_aae8_c5122cd03363, ppSharedBitmap);
  if ( Instance < 0
    || (Instance = (*(__int64 (__fastcall **)(LPVOID, HBITMAP__ *, __int64))(*(_QWORD *)*ppSharedBitmap + 48LL))(
                     *ppSharedBitmap,
                     hbm,
                     2LL),
        Instance < 0) )
  {
    DeleteObject(hbm);
  }
  return (unsigned int)Instance;
}
