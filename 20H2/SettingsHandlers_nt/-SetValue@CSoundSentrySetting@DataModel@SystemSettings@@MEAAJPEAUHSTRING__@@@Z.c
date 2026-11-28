/*
 * XREFs of ?SetValue@CSoundSentrySetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18005E7A0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005C1B8 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CSoundSentrySetting::SetValue(
        SystemSettings::DataModel::CSoundSentrySetting *this,
        HSTRING a2,
        unsigned __int16 **a3)
{
  unsigned int v5; // ebx
  SystemSettings::DataModel **v6; // r15
  int ResourceStringById; // edi
  const WCHAR *StringRawBuffer; // rax
  LPCWCH lpString2[3]; // [rsp+38h] [rbp-30h] BYREF

  v5 = 0;
  v6 = (SystemSettings::DataModel **)&off_18028B5B0;
  while ( 1 )
  {
    lpString2[0] = 0LL;
    lpString2[1] = (LPCWCH)-1LL;
    lpString2[2] = (LPCWCH)-1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(*v6, (unsigned __int16 **)lpString2, a3);
    if ( ResourceStringById >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(StringRawBuffer, -1, lpString2[0], -1, 0) == 2 )
        break;
    }
    if ( lpString2[0] )
      CoTaskMemFree((LPVOID)lpString2[0]);
    ++v5;
    v6 += 2;
    if ( v5 >= 4 )
      goto LABEL_10;
  }
  if ( lpString2[0] )
    CoTaskMemFree((LPVOID)lpString2[0]);
LABEL_10:
  if ( ResourceStringById < 0 || v5 >= 4 )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    *((_DWORD *)this + 54) = v5;
    (*(void (__fastcall **)(SystemSettings::DataModel::CSoundSentrySetting *, SystemSettings::DataModel::CSoundSentrySetting *))(*(_QWORD *)this + 192LL))(
      this,
      this);
  }
  return (unsigned int)ResourceStringById;
}
