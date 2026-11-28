/*
 * XREFs of GetCurrencyFormatWorker @ 0x1800B6538
 * Callers:
 *     GetCurrencyFormatEx @ 0x1800B6420 (GetCurrencyFormatEx.c)
 *     GetCurrencyFormatW @ 0x1800B64B0 (GetCurrencyFormatW.c)
 * Callees:
 *     NlsIsUserDefaultLocale @ 0x18000A100 (NlsIsUserDefaultLocale.c)
 *     GetUserOverrideString @ 0x180017980 (GetUserOverrideString.c)
 *     GetUserOverrideWord @ 0x180017C10 (GetUserOverrideWord.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800384E0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     ConvertGroupingWordsToInt @ 0x1800B5CB0 (ConvertGroupingWordsToInt.c)
 *     DoFormatCurrency @ 0x1800B5CE8 (DoFormatCurrency.c)
 *     IsValidCurrencyFormat @ 0x1800B6944 (IsValidCurrencyFormat.c)
 *     NlsConvertGroupingStringToUINT @ 0x1800B69C8 (NlsConvertGroupingStringToUINT.c)
 */

__int64 __fastcall GetCurrencyFormatWorker(_QWORD *a1, int a2, char *a3, int *a4, unsigned __int16 *a5, int a6)
{
  unsigned __int16 *v6; // r12
  unsigned int v7; // esi
  BOOL v8; // r13d
  BOOL IsUserDefaultLocale; // eax
  BOOL v13; // r14d
  DWORD v14; // ecx
  _WORD *v16; // rax
  __int16 *v17; // rax
  _WORD *v18; // rax
  char *v19; // rsi
  unsigned int v20; // ebx
  unsigned __int16 *Heap; // rax
  DWORD v22; // ecx
  __int16 v23[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v24; // [rsp+44h] [rbp-BCh] BYREF
  unsigned __int16 *v25; // [rsp+48h] [rbp-B8h] BYREF
  int v26; // [rsp+50h] [rbp-B0h] BYREF
  int v27; // [rsp+54h] [rbp-ACh]
  int v28; // [rsp+58h] [rbp-A8h]
  _WORD *v29; // [rsp+60h] [rbp-A0h]
  _WORD *v30; // [rsp+68h] [rbp-98h]
  int v31; // [rsp+70h] [rbp-90h]
  int v32; // [rsp+74h] [rbp-8Ch]
  _WORD *v33; // [rsp+78h] [rbp-88h]
  char *v34; // [rsp+80h] [rbp-80h]
  unsigned __int16 *v35; // [rsp+88h] [rbp-78h]
  __int16 v36; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v37[158]; // [rsp+92h] [rbp-6Eh] BYREF
  _WORD v38[80]; // [rsp+130h] [rbp+30h] BYREF
  _WORD v39[80]; // [rsp+1D0h] [rbp+D0h] BYREF
  char v40; // [rsp+270h] [rbp+170h] BYREF

  v6 = 0LL;
  v24 = 0;
  v7 = a2 & 0x80000000;
  v34 = a3;
  v35 = a5;
  v8 = a2 >= 0;
  IsUserDefaultLocale = NlsIsUserDefaultLocale((__int64)a1);
  v13 = IsUserDefaultLocale;
  if ( (a2 & 0x3FFFFFFF) != 0 )
    goto LABEL_4;
  if ( !a4 )
  {
    a4 = &v26;
    if ( v7 || !(unsigned int)GetUserOverrideWord((__int64)a1, 1930LL, IsUserDefaultLocale ? 0x554 : 0, v23) )
    {
      v26 = *(unsigned __int16 *)(a1[6] + 16LL);
      if ( v7 )
        goto LABEL_13;
    }
    else
    {
      v26 = (unsigned __int16)v23[0];
    }
    if ( v13 && (unsigned int)GetUserOverrideWord((__int64)a1, 0LL, 1358LL, v23) )
    {
      v27 = (unsigned __int16)v23[0];
LABEL_14:
      if ( v13 && (unsigned int)GetUserOverrideWord((__int64)a1, 0LL, 1366LL, v23) )
      {
        v32 = (unsigned __int16)v23[0];
LABEL_18:
        if ( v13 && (unsigned int)GetUserOverrideWord((__int64)a1, 0LL, 1368LL, v23) )
        {
          v31 = (unsigned __int16)v23[0];
LABEL_22:
          if ( v13 && (unsigned int)GetUserOverrideString(a1, 0LL, 430LL, &v36, 0x50uLL, 1) )
          {
            v28 = NlsConvertGroupingStringToUINT(v37);
LABEL_26:
            if ( v13 && (unsigned int)GetUserOverrideString(a1, 0LL, 410LL, v38, 0x50uLL, 1) )
            {
              v16 = v38;
              goto LABEL_30;
            }
LABEL_29:
            v16 = (_WORD *)(a1[5] + 2LL * *(unsigned int *)(a1[4] + 60LL));
LABEL_30:
            v29 = v16 + 1;
            if ( !v7 && v13 && (unsigned int)GetUserOverrideString(a1, 0LL, 420LL, &v36, 0x50uLL, 1) )
              v17 = &v36;
            else
              v17 = (__int16 *)(a1[5] + 2LL * *(unsigned int *)(a1[4] + 64LL));
            v30 = v17 + 1;
            if ( v7 || !(unsigned int)GetUserOverrideString(a1, 1900LL, v13 ? 0x560 : 0, v39, 0x50uLL, 1) )
              v18 = (_WORD *)(a1[7] + 2LL * *(unsigned int *)(a1[6] + 56LL));
            else
              v18 = v39;
            v33 = v18 + 1;
            goto LABEL_40;
          }
LABEL_25:
          v28 = ConvertGroupingWordsToInt((_WORD *)(a1[5] + 2LL * *(unsigned int *)(a1[4] + 40LL)));
          if ( v7 )
            goto LABEL_29;
          goto LABEL_26;
        }
LABEL_21:
        v31 = *(unsigned __int16 *)(a1[4] + 20LL);
        if ( v7 )
          goto LABEL_25;
        goto LABEL_22;
      }
LABEL_17:
      v32 = *(unsigned __int16 *)(a1[4] + 18LL);
      if ( v7 )
        goto LABEL_21;
      goto LABEL_18;
    }
LABEL_13:
    v27 = *(unsigned __int16 *)(a1[4] + 22LL);
    if ( v7 )
      goto LABEL_17;
    goto LABEL_14;
  }
  if ( v7 )
  {
LABEL_4:
    v14 = 1004;
LABEL_5:
    SetLastError_0(v14);
    return 0LL;
  }
LABEL_40:
  if ( !(unsigned int)IsValidCurrencyFormat(a4) )
  {
    v14 = 87;
    goto LABEL_5;
  }
  v19 = v34;
  v25 = (unsigned __int16 *)&v40;
  v20 = DoFormatCurrency(a1, v8, v34, (__int64)a4, (__int64)&v25, 256, &v24, 0);
  if ( !v20 && v24 > 0 )
  {
    Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v24);
    v6 = Heap;
    if ( Heap )
    {
      v25 = Heap;
      v20 = DoFormatCurrency(a1, v8, v19, (__int64)a4, (__int64)&v25, v24, &v24, 1);
    }
  }
  if ( a6 && v20 )
  {
    if ( a6 < (int)v20 )
    {
      v22 = 122;
LABEL_52:
      SetLastError_0(v22);
      v20 = 0;
      goto LABEL_53;
    }
    if ( (int)StringCchCopyW((char *)v35, a6, (char *)v25) < 0 )
    {
      v22 = 14;
      goto LABEL_52;
    }
  }
LABEL_53:
  if ( v6 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
  return v20;
}
