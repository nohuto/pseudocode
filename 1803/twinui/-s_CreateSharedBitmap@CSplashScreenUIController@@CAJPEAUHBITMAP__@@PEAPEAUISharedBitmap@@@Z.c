/*
 * XREFs of ?s_CreateSharedBitmap@CSplashScreenUIController@@CAJPEAUHBITMAP__@@PEAPEAUISharedBitmap@@@Z @ 0x18035E304
 * Callers:
 *     _lambda_3544d064fcc90e50ebd4682c932c0b09_::operator() @ 0x18035D35C (_lambda_3544d064fcc90e50ebd4682c932c0b09_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSplashScreenUIController::s_CreateSharedBitmap(HBITMAP ho, LPVOID *ppv)
{
  HRESULT Instance; // ebx

  Instance = CoCreateInstance(&CLSID_SharedBitmap, 0LL, 1u, &GUID_091162a4_bc96_411f_aae8_c5122cd03363, ppv);
  if ( Instance < 0
    || (Instance = (*(__int64 (__fastcall **)(_QWORD, HBITMAP, __int64))(*(_QWORD *)*ppv + 48LL))(*ppv, ho, 2LL),
        Instance < 0) )
  {
    DeleteObject(ho);
  }
  return (unsigned int)Instance;
}
