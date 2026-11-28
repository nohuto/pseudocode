/*
 * XREFs of ?IsEmptyIgnoringWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x1800A4984
 * Callers:
 *     ?Invoke@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800A1190 (-Invoke@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::IsEmptyIgnoringWhitespace(
        __int64 a1)
{
  _WORD *v1; // rax
  char v2; // bl
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rsi

  v1 = *(_WORD **)a1;
  v2 = 0;
  if ( !*(_QWORD *)a1 || !*v1 )
    return 1;
  v4 = *(_QWORD *)(a1 + 8);
  if ( v4 == -1LL )
  {
    do
      ++v4;
    while ( v1[v4] );
  }
  v5 = 0LL;
  if ( v4 )
  {
    do
    {
      if ( !wcschr(Str, *(_WORD *)(*(_QWORD *)a1 + 2 * v5)) )
        break;
      ++v5;
    }
    while ( v5 < v4 );
    if ( v5 && v5 == v4 )
      return 1;
  }
  return v2;
}
