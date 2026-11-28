/*
 * XREFs of ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18004AE70
 * Callers:
 *     ?ConcatenateFileTime@@YAJAEBU_SYSTEMTIME@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180049938 (-ConcatenateFileTime@@YAJAEBU_SYSTEMTIME@@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windo.c)
 *     ?HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x18004AAD4 (-HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGPEAD@Z @ 0x180156B00 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windo_ea_180156B00.c)
 *     ?PutWord@CKeywordStringWordSink@@UEAAJKPEBGKK@Z @ 0x1802422B0 (-PutWord@CKeywordStringWordSink@@UEAAJKPEBGKK@Z.c)
 *     ?ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z @ 0x1802BEF58 (-ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z.c)
 *     ?_GetNextParam@@YAPEAGPEBGPEAPEAG@Z @ 0x1802BF630 (-_GetNextParam@@YAPEAGPEBGPEAPEAG@Z.c)
 *     ?_SubstituteAlternative@CLinguisticAlternativeGenerator@@AEAAJPEBG_K10PEAPEAG@Z @ 0x180367CE0 (-_SubstituteAlternative@CLinguisticAlternativeGenerator@@AEAAJPEBG_K10PEAPEAG@Z.c)
 *     ?_IncrementSearchString@CControlPanelTypeAhead@@AEAAJG@Z @ 0x180408ECC (-_IncrementSearchString@CControlPanelTypeAhead@@AEAAJG@Z.c)
 *     FillUrlTemplate @ 0x180478D4C (FillUrlTemplate.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004AC08 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18004AC34 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
        _QWORD *a1,
        __int64 a2,
        unsigned __int64 a3)
{
  int v6; // r10d
  LPVOID *v7; // rcx
  unsigned __int64 v8; // r9
  _WORD *v9; // r8
  __int64 v10; // rsi
  __int16 v11; // ax
  _WORD *v12; // rax

  v6 = 0;
  if ( a2 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a1);
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
           v7,
           (unsigned __int64)v7[1] + a3);
    if ( v6 >= 0 )
    {
      v8 = a3 + 1;
      v9 = (_WORD *)(*a1 + 2LL * a1[1]);
      if ( a3 > 0x7FFFFFFE )
      {
        if ( a3 != -1LL )
          *v9 = 0;
      }
      else
      {
        v10 = a2 - (_QWORD)v9;
        do
        {
          if ( v8 == 1 )
            break;
          v11 = *(_WORD *)((char *)v9 + v10);
          if ( !v11 )
            break;
          *v9++ = v11;
          --v8;
        }
        while ( v8 );
        v12 = v9 - 1;
        if ( v8 )
          v12 = v9;
        *v12 = 0;
      }
      a1[1] += a3;
    }
  }
  return (unsigned int)v6;
}
