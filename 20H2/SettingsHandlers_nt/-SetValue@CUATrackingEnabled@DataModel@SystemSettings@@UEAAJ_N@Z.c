/*
 * XREFs of ?SetValue@CUATrackingEnabled@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180174DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004B260 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CUATrackingEnabled::SetValue(
        SystemSettings::DataModel::CUATrackingEnabled *this,
        unsigned __int8 a2)
{
  const WCHAR *v2; // r8
  const char *v3; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int pvData; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(const WCHAR **)(*((_QWORD *)this + 11) + 32LL);
  pvData = a2;
  v3 = (const char *)(unsigned int)SHSetValueW(
                                     HKEY_CURRENT_USER,
                                     L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                                     v2,
                                     4u,
                                     &pvData,
                                     4u);
  result = 0LL;
  if ( (_DWORD)v3 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xF4,
             (__int64)"onecoreuap\\internal\\shell\\inc\\private\\uem.h",
             v3);
  return result;
}
