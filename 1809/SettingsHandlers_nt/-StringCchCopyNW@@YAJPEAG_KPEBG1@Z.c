/*
 * XREFs of ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800C2C30
 * Callers:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800C37C4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18011F508 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?_EscapeField@@YAJPEBGPEAPEAG@Z @ 0x18017B5F0 (-_EscapeField@@YAJPEBGPEAPEAG@Z.c)
 *     DownLevelGetParentLanguageName @ 0x180221A88 (DownLevelGetParentLanguageName.c)
 *     DownLevelLangIDToLanguageName @ 0x180221B64 (DownLevelLangIDToLanguageName.c)
 *     ?_PadMncIfNecessary@MbaeGsmImsiHardwareIdGenerator@@AEAAJPEAGPEBG@Z @ 0x1802388E0 (-_PadMncIfNecessary@MbaeGsmImsiHardwareIdGenerator@@AEAAJPEAGPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchCopyNW(char *a1, __int64 a2, char *a3, unsigned __int64 a4)
{
  unsigned int v4; // r10d
  __int64 v5; // r9
  signed __int64 v6; // r8
  unsigned __int16 v7; // ax
  unsigned __int16 *v8; // rax

  v4 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v4 = -2147024809;
  if ( (v4 & 0x80000000) != 0 )
  {
    if ( a2 )
      goto LABEL_15;
  }
  else
  {
    if ( a4 > 0x7FFFFFFE )
    {
      v4 = -2147024809;
LABEL_15:
      *(_WORD *)a1 = 0;
      return v4;
    }
    if ( a2 )
    {
      v5 = a4 - a2;
      v6 = a3 - a1;
      do
      {
        if ( !(v5 + a2) )
          break;
        v7 = *(_WORD *)&a1[v6];
        if ( !v7 )
          break;
        *(_WORD *)a1 = v7;
        a1 += 2;
        --a2;
      }
      while ( a2 );
    }
    v8 = (unsigned __int16 *)(a1 - 2);
    if ( a2 )
      v8 = (unsigned __int16 *)a1;
    v4 = a2 == 0 ? 0x8007007A : 0;
    *v8 = 0;
  }
  return v4;
}
