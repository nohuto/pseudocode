/*
 * XREFs of ?SetValue@CAutoplayDeviceHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180092370
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAutoplayDeviceHandler::SetValue(
        SystemSettings::DataModel::CAutoplayDeviceHandler *this,
        HSTRING a2)
{
  __int64 result; // rax
  __int64 *v5; // rdi
  __int64 v6; // rbx
  PCWSTR StringRawBuffer; // rax
  __int64 *v8; // rdi
  __int64 v9; // rbx
  PCWSTR v10; // rax

  if ( !*((_BYTE *)this + 208) )
    return 2147500037LL;
  v5 = (__int64 *)*((_QWORD *)this + 27);
  v6 = *v5;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  result = (*(__int64 (__fastcall **)(__int64 *, __int64, PCWSTR))(v6 + 104))(v5, 1LL, StringRawBuffer);
  if ( (int)result >= 0 )
  {
    v8 = (__int64 *)*((_QWORD *)this + 27);
    v9 = *v8;
    v10 = WindowsGetStringRawBuffer(a2, 0LL);
    return (*(__int64 (__fastcall **)(__int64 *, _QWORD, PCWSTR))(v9 + 104))(v8, 0LL, v10);
  }
  return result;
}
