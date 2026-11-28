/*
 * XREFs of GetNumberFormatWorker @ 0x180009A20
 * Callers:
 *     GetNumberFormatW @ 0x180003DD0 (GetNumberFormatW.c)
 *     GetNumberFormatEx @ 0x1800099A0 (GetNumberFormatEx.c)
 * Callees:
 *     DoFormatNumber @ 0x180009B64 (DoFormatNumber.c)
 *     IsValidNumberFormat @ 0x18000A048 (IsValidNumberFormat.c)
 *     NlsIsUserDefaultLocale @ 0x18000A100 (NlsIsUserDefaultLocale.c)
 *     GetUserOverrideString @ 0x180017980 (GetUserOverrideString.c)
 *     GetUserOverrideWord @ 0x180017C10 (GetUserOverrideWord.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800384E0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     ConvertGroupingWordsToInt @ 0x1800B5CB0 (ConvertGroupingWordsToInt.c)
 *     NlsConvertGroupingStringToUINT @ 0x1800B69C8 (NlsConvertGroupingStringToUINT.c)
 */

__int64 __fastcall GetNumberFormatWorker(__int64 a1, int a2, int a3, int *a4, unsigned __int16 *a5, int a6)
{
  BOOL v6; // esi
  unsigned __int16 *v7; // r12
  unsigned int v12; // edi
  unsigned int v13; // edi
  int v15; // eax
  _BYTE *v16; // rax
  _BYTE *v17; // rax
  DWORD v18; // ecx
  unsigned __int16 *Heap; // rax
  DWORD v20; // ecx
  _WORD v21[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v22; // [rsp+44h] [rbp-BCh] BYREF
  unsigned __int16 *v23; // [rsp+48h] [rbp-B8h] BYREF
  int v24; // [rsp+50h] [rbp-B0h] BYREF
  int v25; // [rsp+54h] [rbp-ACh]
  int v26; // [rsp+58h] [rbp-A8h]
  _BYTE *v27; // [rsp+60h] [rbp-A0h]
  _BYTE *v28; // [rsp+68h] [rbp-98h]
  int v29; // [rsp+70h] [rbp-90h]
  unsigned __int16 *v30; // [rsp+78h] [rbp-88h]
  _BYTE v31[2]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v32[158]; // [rsp+82h] [rbp-7Eh] BYREF
  _BYTE v33[160]; // [rsp+120h] [rbp+20h] BYREF
  char v34; // [rsp+1C0h] [rbp+C0h] BYREF

  v6 = 0;
  v22 = 0;
  v7 = 0LL;
  v30 = a5;
  v12 = a2 & 0x80000000;
  if ( a2 >= 0 )
    v6 = NlsIsUserDefaultLocale(a1) != 0;
  if ( (a2 & 0x3FFFFFFF) != 0 )
    goto LABEL_47;
  if ( a4 )
  {
    if ( !v12 )
      goto LABEL_6;
LABEL_47:
    v18 = 1004;
    goto LABEL_48;
  }
  a4 = &v24;
  if ( v6 && (unsigned int)GetUserOverrideWord(a1, 0LL, 1356LL, v21) )
    v24 = v21[0];
  else
    v24 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 32) + 12LL);
  if ( v6 && (unsigned int)GetUserOverrideWord(a1, 0LL, 1358LL, v21) )
    v25 = v21[0];
  else
    v25 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 32) + 22LL);
  if ( v6 && (unsigned int)GetUserOverrideWord(a1, 0LL, 1360LL, v21) )
    v29 = v21[0];
  else
    v29 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 32) + 14LL);
  if ( v6 && (unsigned int)GetUserOverrideString(a1, 0, 364, (unsigned int)v31, 80LL, 1) )
    v15 = NlsConvertGroupingStringToUINT(v32);
  else
    v15 = ConvertGroupingWordsToInt(*(_QWORD *)(a1 + 40) + 2LL * *(unsigned int *)(*(_QWORD *)(a1 + 32) + 36LL));
  v26 = v15;
  if ( v6 && (unsigned int)GetUserOverrideString(a1, 0, 344, (unsigned int)v33, 80LL, 1) )
    v16 = v33;
  else
    v16 = (_BYTE *)(*(_QWORD *)(a1 + 40) + 2LL * *(unsigned int *)(*(_QWORD *)(a1 + 32) + 48LL));
  v27 = v16 + 2;
  if ( v6 && (unsigned int)GetUserOverrideString(a1, 0, 354, (unsigned int)v31, 80LL, 1) )
    v17 = v31;
  else
    v17 = (_BYTE *)(*(_QWORD *)(a1 + 40) + 2LL * *(unsigned int *)(*(_QWORD *)(a1 + 32) + 52LL));
  v28 = v17 + 2;
LABEL_6:
  if ( !(unsigned int)IsValidNumberFormat(a4) )
  {
    v18 = 87;
LABEL_48:
    SetLastError_0(v18);
    return 0LL;
  }
  v23 = (unsigned __int16 *)&v34;
  v13 = DoFormatNumber(a1, v6, a3, (_DWORD)a4, (__int64)&v23, 256, (__int64)&v22, 0);
  if ( !v13 && v22 > 0 )
  {
    Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v22);
    v7 = Heap;
    if ( Heap )
    {
      v23 = Heap;
      v13 = DoFormatNumber(a1, v6, a3, (_DWORD)a4, (__int64)&v23, v22, (__int64)&v22, 1);
    }
  }
  if ( !a6 || !v13 )
    goto LABEL_12;
  if ( a6 < (int)v13 )
  {
    v20 = 122;
LABEL_46:
    SetLastError_0(v20);
    v13 = 0;
    goto LABEL_12;
  }
  if ( (int)StringCchCopyW(v30, a6, v23) < 0 )
  {
    v20 = 14;
    goto LABEL_46;
  }
LABEL_12:
  if ( v7 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
  return v13;
}
