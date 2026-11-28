/*
 * XREFs of GetNumberFormatWorker @ 0x18006E7A4
 * Callers:
 *     GetNumberFormatW @ 0x180003470 (GetNumberFormatW.c)
 *     GetNumberFormatEx @ 0x18006E720 (GetNumberFormatEx.c)
 * Callees:
 *     NlsIsUserDefaultLocale @ 0x180019D20 (NlsIsUserDefaultLocale.c)
 *     SetLastError_0 @ 0x18001C180 (SetLastError_0.c)
 *     GetUserOverrideString @ 0x180024960 (GetUserOverrideString.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DoFormatNumber @ 0x18006E8E0 (DoFormatNumber.c)
 *     IsValidNumberFormat @ 0x18006EDB8 (IsValidNumberFormat.c)
 *     GetUserOverrideWord @ 0x180070930 (GetUserOverrideWord.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     ConvertGroupingWordsToInt @ 0x1800F5498 (ConvertGroupingWordsToInt.c)
 *     NlsConvertGroupingStringToUINT @ 0x1800F61B8 (NlsConvertGroupingStringToUINT.c)
 */

__int64 __fastcall GetNumberFormatWorker(_QWORD *a1, int a2, int a3, int *a4, unsigned __int16 *a5, int a6)
{
  BOOL IsUserDefaultLocale; // esi
  unsigned __int16 *v7; // r15
  int v12; // edi
  int v14; // eax
  _WORD *v15; // rax
  __int16 *v16; // rax
  DWORD v17; // ecx
  unsigned __int16 *Heap; // rax
  DWORD v19; // ecx
  _WORD v20[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v21; // [rsp+44h] [rbp-BCh] BYREF
  unsigned __int16 *v22; // [rsp+48h] [rbp-B8h] BYREF
  int v23; // [rsp+50h] [rbp-B0h] BYREF
  int v24; // [rsp+54h] [rbp-ACh]
  int v25; // [rsp+58h] [rbp-A8h]
  _WORD *v26; // [rsp+60h] [rbp-A0h]
  _WORD *v27; // [rsp+68h] [rbp-98h]
  int v28; // [rsp+70h] [rbp-90h]
  __int16 v29; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v30[158]; // [rsp+82h] [rbp-7Eh] BYREF
  _WORD v31[80]; // [rsp+120h] [rbp+20h] BYREF
  char v32; // [rsp+1C0h] [rbp+C0h] BYREF

  IsUserDefaultLocale = 0;
  v21 = 0;
  v7 = 0LL;
  if ( a2 >= 0 )
    IsUserDefaultLocale = NlsIsUserDefaultLocale((__int64)a1);
  if ( (a2 & 0x3FFFFFFF) != 0 )
    goto LABEL_47;
  if ( a4 )
  {
    if ( a2 >= 0 )
      goto LABEL_6;
LABEL_47:
    v17 = 1004;
    goto LABEL_48;
  }
  a4 = &v23;
  if ( IsUserDefaultLocale && (unsigned int)GetUserOverrideWord(a1, 0LL, 1194LL, v20) )
    v23 = v20[0];
  else
    v23 = *(unsigned __int16 *)(a1[4] + 12LL);
  if ( IsUserDefaultLocale && (unsigned int)GetUserOverrideWord(a1, 0LL, 1196LL, v20) )
    v24 = v20[0];
  else
    v24 = *(unsigned __int16 *)(a1[4] + 22LL);
  if ( IsUserDefaultLocale && (unsigned int)GetUserOverrideWord(a1, 0LL, 1198LL, v20) )
    v28 = v20[0];
  else
    v28 = *(unsigned __int16 *)(a1[4] + 14LL);
  if ( IsUserDefaultLocale && (unsigned int)GetUserOverrideString(a1, 0LL, 202LL, &v29, 0x50uLL, 1) )
    v14 = NlsConvertGroupingStringToUINT(v30);
  else
    v14 = ConvertGroupingWordsToInt(a1[5] + 2LL * *(unsigned int *)(a1[4] + 36LL));
  v25 = v14;
  if ( IsUserDefaultLocale && (unsigned int)GetUserOverrideString(a1, 0LL, 182LL, v31, 0x50uLL, 1) )
    v15 = v31;
  else
    v15 = (_WORD *)(a1[5] + 2LL * *(unsigned int *)(a1[4] + 48LL));
  v26 = v15 + 1;
  if ( IsUserDefaultLocale && (unsigned int)GetUserOverrideString(a1, 0LL, 192LL, &v29, 0x50uLL, 1) )
    v16 = &v29;
  else
    v16 = (__int16 *)(a1[5] + 2LL * *(unsigned int *)(a1[4] + 52LL));
  v27 = v16 + 1;
LABEL_6:
  if ( !(unsigned int)IsValidNumberFormat(a4) )
  {
    v17 = 87;
LABEL_48:
    SetLastError_0(v17);
    return 0LL;
  }
  v22 = (unsigned __int16 *)&v32;
  v12 = DoFormatNumber((_DWORD)a1, IsUserDefaultLocale, a3, (_DWORD)a4, (__int64)&v22, 256, (__int64)&v21, 0);
  if ( !v12 && v21 > 0 )
  {
    Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v21);
    v7 = Heap;
    if ( Heap )
    {
      v22 = Heap;
      v12 = DoFormatNumber((_DWORD)a1, IsUserDefaultLocale, a3, (_DWORD)a4, (__int64)&v22, v21, (__int64)&v21, 1);
    }
  }
  if ( !a6 || !v12 )
    goto LABEL_12;
  if ( a6 < v12 )
  {
    v19 = 122;
LABEL_46:
    SetLastError_0(v19);
    v12 = 0;
    goto LABEL_12;
  }
  if ( (int)StringCchCopyW((char *)a5, a6, (char *)v22) < 0 )
  {
    v19 = 14;
    goto LABEL_46;
  }
LABEL_12:
  if ( v7 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
  return (unsigned int)v12;
}
