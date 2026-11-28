/*
 * XREFs of GetCurrencyFormatWorker @ 0x1800D33F0
 * Callers:
 *     GetCurrencyFormatEx @ 0x1800D32D0 (GetCurrencyFormatEx.c)
 *     GetCurrencyFormatW @ 0x1800D3360 (GetCurrencyFormatW.c)
 * Callees:
 *     NlsIsUserDefaultLocale @ 0x1800186B0 (NlsIsUserDefaultLocale.c)
 *     SetLastError_0 @ 0x18001AB10 (SetLastError_0.c)
 *     GetUserOverrideString @ 0x1800232F0 (GetUserOverrideString.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800265C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     GetUserOverrideWord @ 0x18006AA00 (GetUserOverrideWord.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 *     ConvertGroupingWordsToInt @ 0x1800D2B58 (ConvertGroupingWordsToInt.c)
 *     DoFormatCurrency @ 0x1800D2B9C (DoFormatCurrency.c)
 *     IsValidCurrencyFormat @ 0x1800D37F0 (IsValidCurrencyFormat.c)
 *     NlsConvertGroupingStringToUINT @ 0x1800D3878 (NlsConvertGroupingStringToUINT.c)
 */

__int64 __fastcall GetCurrencyFormatWorker(_QWORD *a1, int a2, char *a3, int *a4, unsigned __int16 *a5, int a6)
{
  BOOL v6; // esi
  unsigned __int16 *v11; // r12
  BOOL IsUserDefaultLocale; // edi
  DWORD v13; // ecx
  int v15; // eax
  _WORD *v16; // rax
  __int16 *v17; // rax
  _WORD *v18; // rax
  unsigned int v19; // edi
  unsigned __int16 *Heap; // rax
  DWORD v21; // ecx
  __int16 v22[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v23; // [rsp+44h] [rbp-BCh] BYREF
  unsigned __int16 *v24; // [rsp+48h] [rbp-B8h] BYREF
  int v25; // [rsp+50h] [rbp-B0h] BYREF
  int v26; // [rsp+54h] [rbp-ACh]
  int v27; // [rsp+58h] [rbp-A8h]
  _WORD *v28; // [rsp+60h] [rbp-A0h]
  _WORD *v29; // [rsp+68h] [rbp-98h]
  int v30; // [rsp+70h] [rbp-90h]
  int v31; // [rsp+74h] [rbp-8Ch]
  _WORD *v32; // [rsp+78h] [rbp-88h]
  unsigned __int16 *v33; // [rsp+80h] [rbp-80h]
  __int16 v34; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v35[158]; // [rsp+92h] [rbp-6Eh] BYREF
  _WORD v36[80]; // [rsp+130h] [rbp+30h] BYREF
  _WORD v37[80]; // [rsp+1D0h] [rbp+D0h] BYREF
  char v38; // [rsp+270h] [rbp+170h] BYREF

  v23 = 0;
  v6 = a2 >= 0;
  v33 = a5;
  v11 = 0LL;
  IsUserDefaultLocale = NlsIsUserDefaultLocale((__int64)a1);
  if ( (a2 & 0x3FFFFFFF) != 0 )
    goto LABEL_4;
  if ( a4 )
  {
    if ( a2 < 0 )
    {
LABEL_4:
      v13 = 1004;
LABEL_5:
      SetLastError_0(v13);
      return 0LL;
    }
  }
  else
  {
    a4 = &v25;
    if ( v6 && IsUserDefaultLocale && (unsigned int)GetUserOverrideWord(a1, 0LL, 1202LL, v22) )
      v25 = (unsigned __int16)v22[0];
    else
      v25 = *(unsigned __int16 *)(a1[6] + 16LL);
    if ( v6 && IsUserDefaultLocale && (unsigned int)GetUserOverrideWord(a1, 0LL, 1196LL, v22) )
      v26 = (unsigned __int16)v22[0];
    else
      v26 = *(unsigned __int16 *)(a1[4] + 22LL);
    if ( v6 && IsUserDefaultLocale && (unsigned int)GetUserOverrideWord(a1, 0LL, 1204LL, v22) )
      v31 = (unsigned __int16)v22[0];
    else
      v31 = *(unsigned __int16 *)(a1[4] + 18LL);
    if ( v6 && IsUserDefaultLocale && (unsigned int)GetUserOverrideWord(a1, 0LL, 1206LL, v22) )
      v30 = (unsigned __int16)v22[0];
    else
      v30 = *(unsigned __int16 *)(a1[4] + 20LL);
    if ( v6 && IsUserDefaultLocale && (unsigned int)GetUserOverrideString(a1, 0LL, 268LL, &v34, 0x50uLL, 1) )
      v15 = NlsConvertGroupingStringToUINT(v35);
    else
      v15 = ConvertGroupingWordsToInt((unsigned __int16 *)(a1[5] + 2LL * *(unsigned int *)(a1[4] + 40LL)));
    v27 = v15;
    if ( v6 && IsUserDefaultLocale && (unsigned int)GetUserOverrideString(a1, 0LL, 248LL, v36, 0x50uLL, 1) )
      v16 = v36;
    else
      v16 = (_WORD *)(a1[5] + 2LL * *(unsigned int *)(a1[4] + 60LL));
    v28 = v16 + 1;
    if ( v6 && IsUserDefaultLocale && (unsigned int)GetUserOverrideString(a1, 0LL, 258LL, &v34, 0x50uLL, 1) )
      v17 = &v34;
    else
      v17 = (__int16 *)(a1[5] + 2LL * *(unsigned int *)(a1[4] + 64LL));
    v29 = v17 + 1;
    if ( v6 && IsUserDefaultLocale && (unsigned int)GetUserOverrideString(a1, 0LL, 1212LL, v37, 0x50uLL, 1) )
      v18 = v37;
    else
      v18 = (_WORD *)(a1[7] + 2LL * *(unsigned int *)(a1[6] + 56LL));
    v32 = v18 + 1;
  }
  if ( !(unsigned int)IsValidCurrencyFormat(a4) )
  {
    v13 = 87;
    goto LABEL_5;
  }
  v24 = (unsigned __int16 *)&v38;
  v19 = DoFormatCurrency(a1, v6, a3, (__int64)a4, (__int64)&v24, 256, &v23, 0);
  if ( !v19 && v23 > 0 )
  {
    Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v23);
    v11 = Heap;
    if ( Heap )
    {
      v24 = Heap;
      v19 = DoFormatCurrency(a1, v6, a3, (__int64)a4, (__int64)&v24, v23, &v23, 1);
    }
  }
  if ( a6 && v19 )
  {
    if ( a6 < (int)v19 )
    {
      v21 = 122;
LABEL_59:
      SetLastError_0(v21);
      v19 = 0;
      goto LABEL_60;
    }
    if ( (int)StringCchCopyW((char *)v33, a6, (char *)v24) < 0 )
    {
      v21 = 14;
      goto LABEL_59;
    }
  }
LABEL_60:
  if ( v11 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
  return v19;
}
