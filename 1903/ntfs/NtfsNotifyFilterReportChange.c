/*
 * XREFs of NtfsNotifyFilterReportChange @ 0x1C012C020
 * Callers:
 *     TxfReportDirNotifyOnCommit @ 0x1C00DDD88 (TxfReportDirNotifyOnCommit.c)
 *     NtfsReportDirNotify @ 0x1C012BB90 (NtfsReportDirNotify.c)
 *     TxfReportDirNotifyOnAbort @ 0x1C0239208 (TxfReportDirNotifyOnAbort.c)
 * Callees:
 *     NtfsGetAnyParentScbInternal @ 0x1C0020E1C (NtfsGetAnyParentScbInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     memset @ 0x1C0030000 (memset.c)
 */

__int64 __fastcall NtfsNotifyFilterReportChange(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned __int16 a3,
        int a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        _QWORD *a11)
{
  __int64 result; // rax
  int v15; // edi
  int v16; // ebx
  __int64 AnyParentScbInternal; // rax
  _WORD *v18; // r11
  __int64 v19; // r10
  unsigned __int64 v20; // rdx
  _WORD *v21; // r8
  unsigned __int64 v22; // r9
  bool v23; // zf
  int v24; // ecx
  int v25; // edx
  __int64 v26; // rbx
  __int64 i; // rbx
  _WORD *v28; // rcx
  _WORD *v29; // rcx
  __int16 v30; // ax
  __int64 v32; // [rsp+58h] [rbp-91h] BYREF
  _WORD *j; // [rsp+60h] [rbp-89h]
  __int64 v34; // [rsp+68h] [rbp-81h]
  __int64 v35; // [rsp+70h] [rbp-79h]
  _QWORD *v36; // [rsp+78h] [rbp-71h]
  _QWORD v37[10]; // [rsp+80h] [rbp-69h] BYREF

  v35 = a9;
  v36 = a11;
  v34 = a1;
  v32 = 0LL;
  j = 0LL;
  memset(v37, 0, sizeof(v37));
  result = *((_QWORD *)a2 + 1);
  if ( *(_WORD *)result == 92 )
  {
    result = *(_QWORD *)(a1 + 168);
    if ( (*(_DWORD *)(result + 4) & 0x20100) == 0 )
    {
      v15 = 0;
      v16 = 0;
      AnyParentScbInternal = v34;
      do
      {
        ++v15;
        AnyParentScbInternal = NtfsGetAnyParentScbInternal(AnyParentScbInternal);
      }
      while ( AnyParentScbInternal );
      v18 = (_WORD *)*((_QWORD *)a2 + 1);
      v19 = *a2;
      v20 = 0LL;
      v21 = v18;
      v22 = (unsigned __int64)(v19 + 1) >> 1;
      result = (__int64)v18 + v19;
      if ( v18 > (_WORD *)((char *)v18 + v19) )
        v22 = 0LL;
      if ( v22 )
      {
        do
        {
          v23 = *v21 == 92;
          v24 = v16 + 1;
          ++v21;
          if ( !v23 )
            v24 = v16;
          ++v20;
          v16 = v24;
        }
        while ( v20 < v22 );
      }
      if ( v15 == v16 )
      {
        LODWORD(v37[0]) = 80;
        LOWORD(v32) = v19 - a3;
        WORD1(v32) = v19 - a3;
        j = (_WORD *)((char *)v18 + a3);
        v37[1] = *(_QWORD *)v35;
        v37[2] = *(_QWORD *)(v35 + 8);
        v37[3] = *(_QWORD *)(v35 + 16);
        v37[4] = *(_QWORD *)(v35 + 24);
        v37[5] = *(_QWORD *)(v35 + 32);
        v37[6] = *(_QWORD *)(v35 + 40);
        v25 = *(_DWORD *)(v35 + 48) & 0x5AFFA7 | 0x10;
        if ( (*(_DWORD *)(v35 + 48) & 0x30000000) == 0 )
          v25 = *(_DWORD *)(v35 + 48) & 0x5AFFB7;
        if ( !v25 )
          v25 = 128;
        v26 = v34;
        HIDWORD(v37[7]) = *(_DWORD *)(v35 + 52);
        LODWORD(v37[7]) = v25;
        v37[8] = *v36;
        v37[9] = *(_QWORD *)(*(_QWORD *)(v34 + 168) + 8LL);
        FsRtlNotifyFilterReportChangeLiteEx(v34 + 736, v34 + 720, &v32, a6, a4, a5, a7, a8, 1, v37);
        result = NtfsGetAnyParentScbInternal(v26);
        for ( i = result; result; i = result )
        {
          v28 = j - 2;
          for ( j = v28; *v28 != 92; j = v28 )
            --v28;
          v29 = v28 + 1;
          v30 = *a2 - (_WORD)v29;
          j = v29;
          LOWORD(v32) = a2[4] + v30;
          FsRtlNotifyFilterReportChangeLiteEx(i + 736, i + 720, &v32, a6, a4, a5, a7, a8, 0, v37);
          result = NtfsGetAnyParentScbInternal(i);
        }
      }
    }
  }
  return result;
}
