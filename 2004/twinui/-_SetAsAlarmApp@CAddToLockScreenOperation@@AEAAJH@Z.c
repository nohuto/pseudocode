/*
 * XREFs of ?_SetAsAlarmApp@CAddToLockScreenOperation@@AEAAJH@Z @ 0x18028F848
 * Callers:
 *     ?SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x18028F2B8 (-SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@W.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?IsAOAC@@YA_NXZ @ 0x18028F180 (-IsAOAC@@YA_NXZ.c)
 *     ?_ShowContentionDialog@CAddToLockScreenOperation@@AEAAJPEBGPEAH@Z @ 0x18028FA04 (-_ShowContentionDialog@CAddToLockScreenOperation@@AEAAJPEBGPEAH@Z.c)
 */

__int64 __fastcall CAddToLockScreenOperation::_SetAsAlarmApp(const unsigned __int16 **this, int a2)
{
  int v3; // edi
  HRESULT v5; // ebx
  int v7; // [rsp+70h] [rbp+18h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp+20h] BYREF

  ppv = 0LL;
  v3 = 1;
  v7 = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v5 = CoCreateInstance(&CLSID_LockScreenApplicationManager, 0LL, 1u, &GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d, &ppv);
  if ( v5 >= 0 )
  {
    if ( a2 )
    {
      v5 = CAddToLockScreenOperation::_ShowContentionDialog((CAddToLockScreenOperation *)this, this[3], &v7);
      if ( v5 < 0 )
        goto LABEL_10;
      v3 = v7;
      if ( !v7 )
        *((_DWORD *)this + 3) = 0;
    }
    else
    {
      v5 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, const unsigned __int16 *, int, _DWORD))(*(_QWORD *)ppv + 32LL))(
             ppv,
             2LL,
             0LL,
             this[3],
             -1,
             0);
    }
    if ( v5 >= 0 && v3 )
    {
      v5 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *))(*(_QWORD *)ppv + 40LL))(ppv, this[3]);
      *((_DWORD *)this + 3) = 2 - (IsAOAC() != 0);
    }
  }
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v5;
}
