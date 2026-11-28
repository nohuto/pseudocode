/*
 * XREFs of _lambda_0bd220eff63bf509c2291a4dcec1bf8d_::operator() @ 0x18000F6E0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0bd220eff63bf509c2291a4dcec1bf8d__const_&_::Run @ 0x18000F6D0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0bd220eff63bf509c2291a4dcec1bf_ea_18000F6D0.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180055CC0 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z @ 0x180055D00 (-GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_0bd220eff63bf509c2291a4dcec1bf8d_::operator()(__int64 a1)
{
  LSTATUS v2; // eax
  CAutoHandle<HKEY__ *> appRegKey; // [rsp+30h] [rbp-49h] BYREF
  _BYTE v4[44]; // [rsp+38h] [rbp-41h]
  _OCCLUSION_WINDOW_INFORMATION windowInformation; // [rsp+68h] [rbp-11h] BYREF
  tagWINDOWPLACEMENT windowPlacement; // [rsp+90h] [rbp+17h] BYREF

  if ( (*(int (__fastcall **)(_QWORD, _OCCLUSION_WINDOW_INFORMATION *))(**(_QWORD **)(a1 + 24) + 72LL))(
         *(_QWORD *)(a1 + 24),
         &windowInformation) >= 0 )
  {
    *(_OCCLUSION_WINDOW_INFORMATION *)&v4[4] = windowInformation;
    *(_DWORD *)v4 = 44;
    *(_OWORD *)&windowPlacement.length = *(_OWORD *)v4;
    *(_OWORD *)&windowPlacement.ptMinPosition.y = *(_OWORD *)&windowInformation.ptMinPosition.y;
    *(_QWORD *)&windowPlacement.rcNormalPosition.top = *(_OWORD *)&windowInformation.rcNormalPosition >> 32;
    windowPlacement.rcNormalPosition.bottom = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)windowInformation.rcNormalPosition, 12));
    Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&appRegKey);
    if ( DataPersistence::CDataPersistence::GetRegKey(
           *(DataPersistence::CDataPersistence **)(a1 + 16),
           *(const wchar_t **)(*(_QWORD *)(a1 + 8) + 8LL),
           *(const wchar_t **)(*(_QWORD *)(a1 + 16) + 8LL),
           0,
           &appRegKey._obj) >= 0 )
    {
      v2 = RegSetValueExW(appRegKey._obj, L"Positions", 0, 3u, (const BYTE *)&windowPlacement, 0x2Cu);
      if ( (int)(v2 + 0x80000000) >= 0 && v2 != -2147023728 )
        RegDeleteKeyW(appRegKey._obj, L"Positions");
    }
    CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&appRegKey);
  }
}
