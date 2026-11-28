/*
 * XREFs of ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x1800DA744
 * Callers:
 *     ?_ValidateData@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800E09C0 (-_ValidateData@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ??8_INTERFACE_PROPERTIES@@QEAA_NAEBU0@@Z @ 0x18022C6BC (--8_INTERFACE_PROPERTIES@@QEAA_NAEBU0@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
        const WCHAR **a1,
        const WCHAR **a2)
{
  const WCHAR *v2; // r8
  const WCHAR *v3; // rax
  const WCHAR *v4; // rdx

  v2 = a2[1];
  v3 = *a2;
  if ( v2 == (const WCHAR *)-1LL )
  {
    if ( v3 )
    {
      do
        v2 = (const WCHAR *)((char *)v2 + 1);
      while ( v3[(_QWORD)v2] );
    }
    else
    {
      LODWORD(v2) = 0;
    }
  }
  v4 = &PreviousValue;
  if ( v3 )
    v4 = v3;
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
           a1,
           v4,
           (int)v2);
}
