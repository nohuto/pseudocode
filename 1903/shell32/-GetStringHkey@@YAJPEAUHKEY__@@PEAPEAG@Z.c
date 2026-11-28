/*
 * XREFs of ?GetStringHkey@@YAJPEAUHKEY__@@PEAPEAG@Z @ 0x1804FB26C
 * Callers:
 *     ?GetOfflineRegLocationSubKey@@YAJPEAUHKEY__@@PEBGPEAUIMigrationContext@@PEAPEAG@Z @ 0x1804FAF00 (-GetOfflineRegLocationSubKey@@YAJPEAUHKEY__@@PEBGPEAUIMigrationContext@@PEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 */

__int64 __fastcall GetStringHkey(HKEY a1, unsigned __int16 **a2)
{
  unsigned int v3; // ebx
  unsigned __int16 *v4; // rax
  unsigned __int16 *v5; // rcx
  __int64 v6; // rdx
  __int64 v8; // r8
  unsigned __int16 *v9; // rdx
  __int64 v10; // r9
  __int64 v11; // r10
  unsigned __int16 v12; // r11
  unsigned __int16 *v13; // rax
  __int64 v14; // r10
  unsigned __int16 v15; // r11
  unsigned __int16 *v16; // rax
  __int64 v17; // rax
  unsigned __int64 v18; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  if ( a1 != HKEY_LOCAL_MACHINE )
  {
    if ( is_mul_ok(5uLL, 2uLL) )
    {
      v13 = (unsigned __int16 *)CoTaskMemAlloc(0xAuLL);
      *a2 = v13;
      v5 = v13;
      if ( v13 )
      {
        v8 = 5LL;
        v9 = v13;
        v10 = 0LL;
        do
        {
          v14 = v8 - 1;
          if ( v8 == 1 )
            break;
          v15 = *(unsigned __int16 *)((char *)v9 + (char *)L"HKCU" - (char *)v13);
          if ( !v15 )
            break;
          *v9 = v15;
          ++v10;
          ++v9;
          --v8;
        }
        while ( v14 );
        goto LABEL_22;
      }
      v3 = -2147024882;
    }
    else
    {
      v3 = -2147024362;
    }
    v6 = 26LL;
    goto LABEL_7;
  }
  if ( !is_mul_ok(5uLL, 2uLL) )
  {
    v3 = -2147024362;
LABEL_6:
    v6 = 22LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
      (const char *)v3);
    return v3;
  }
  v4 = (unsigned __int16 *)CoTaskMemAlloc(0xAuLL);
  *a2 = v4;
  v5 = v4;
  if ( !v4 )
  {
    v3 = -2147024882;
    goto LABEL_6;
  }
  v8 = 5LL;
  v9 = v4;
  v10 = 0LL;
  do
  {
    v11 = v8 - 1;
    if ( v8 == 1 )
      break;
    v12 = *(unsigned __int16 *)((char *)v9 + (char *)L"HKLM" - (char *)v4);
    if ( !v12 )
      break;
    *v9 = v12;
    ++v10;
    ++v9;
    --v8;
  }
  while ( v11 );
LABEL_22:
  v16 = v9 - 1;
  if ( v8 )
    v16 = v9;
  *v16 = 0;
  v17 = v10 - 1;
  if ( v8 )
    v17 = v10;
  v18 = 5 - v17;
  if ( v8 && v18 > 1 && 2 * v18 > 2 )
    memset_0(&v5[v17 + 1], 0, 2 * v18 - 2);
  return 0LL;
}
