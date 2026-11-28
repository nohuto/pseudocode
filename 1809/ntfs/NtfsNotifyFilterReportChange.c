/*
 * XREFs of NtfsNotifyFilterReportChange @ 0x1C011EFD8
 * Callers:
 *     NtfsReportDirNotify @ 0x1C011CDD0 (NtfsReportDirNotify.c)
 *     TxfReportDirNotifyOnCommit @ 0x1C013BF20 (TxfReportDirNotifyOnCommit.c)
 *     TxfReportDirNotifyOnAbort @ 0x1C022D9E8 (TxfReportDirNotifyOnAbort.c)
 * Callees:
 *     NtfsGetAnyParentScb @ 0x1C0022700 (NtfsGetAnyParentScb.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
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
        __int64 *a9,
        __int64 a10,
        __int64 *a11)
{
  __int64 result; // rax
  int v14; // esi
  int v15; // ebx
  __int64 AnyParentScb; // rax
  _WORD *v17; // r10
  unsigned __int64 v18; // r8
  __int64 v19; // r11
  _WORD *v20; // r9
  unsigned __int64 v21; // rdx
  int v22; // r12d
  bool v23; // zf
  int v24; // ecx
  int v25; // edx
  __int64 v26; // r15
  __int64 i; // rcx
  _WORD *j; // rcx
  __int64 v29; // rdx
  _WORD *v30; // rcx
  __int16 v31; // ax
  __int64 v32; // rbx
  _WORD v34[4]; // [rsp+58h] [rbp-99h] BYREF
  _WORD *v35; // [rsp+60h] [rbp-91h]
  int v36; // [rsp+68h] [rbp-89h]
  __int64 v37; // [rsp+70h] [rbp-81h]
  __int64 *v38; // [rsp+78h] [rbp-79h]
  __int64 v39; // [rsp+80h] [rbp-71h]
  int v40; // [rsp+90h] [rbp-61h] BYREF
  __int64 v41; // [rsp+98h] [rbp-59h]
  __int64 v42; // [rsp+A0h] [rbp-51h]
  __int64 v43; // [rsp+A8h] [rbp-49h]
  __int64 v44; // [rsp+B0h] [rbp-41h]
  __int64 v45; // [rsp+B8h] [rbp-39h]
  __int64 v46; // [rsp+C0h] [rbp-31h]
  int v47; // [rsp+C8h] [rbp-29h]
  int v48; // [rsp+CCh] [rbp-25h]
  __int64 v49; // [rsp+D0h] [rbp-21h]
  __int64 v50; // [rsp+D8h] [rbp-19h]

  v39 = a7;
  v37 = a8;
  v38 = a11;
  result = *((_QWORD *)a2 + 1);
  v36 = a4;
  if ( *(_WORD *)result == 92 )
  {
    result = *(_QWORD *)(a1 + 168);
    if ( (*(_DWORD *)(result + 4) & 0x20100) == 0 )
    {
      v14 = 0;
      v15 = 0;
      AnyParentScb = a1;
      do
      {
        ++v14;
        AnyParentScb = NtfsGetAnyParentScb(AnyParentScb);
      }
      while ( AnyParentScb );
      v17 = (_WORD *)*((_QWORD *)a2 + 1);
      v18 = 0LL;
      v19 = *a2;
      v20 = v17;
      v21 = (unsigned __int64)(v19 + 1) >> 1;
      result = (__int64)v17 + v19;
      if ( v17 > (_WORD *)((char *)v17 + v19) )
        v21 = 0LL;
      v22 = v36;
      if ( v21 )
      {
        do
        {
          v23 = *v20 == 92;
          v24 = v15 + 1;
          ++v20;
          if ( !v23 )
            v24 = v15;
          ++v18;
          v15 = v24;
        }
        while ( v18 < v21 );
      }
      if ( v14 == v15 )
      {
        v34[0] = v19 - a3;
        v34[1] = v19 - a3;
        v40 = 80;
        v35 = (_WORD *)((char *)v17 + a3);
        v41 = *a9;
        v42 = a9[1];
        v43 = a9[2];
        v44 = a9[3];
        v45 = a9[4];
        v46 = a9[5];
        v25 = a9[6] & 0x5AFFA7 | 0x10;
        if ( (a9[6] & 0x30000000) == 0 )
          v25 = a9[6] & 0x5AFFB7;
        if ( !v25 )
          v25 = 128;
        v26 = v39;
        v48 = *((_DWORD *)a9 + 13);
        v47 = v25;
        v49 = *v38;
        v50 = *(_QWORD *)(*(_QWORD *)(a1 + 168) + 8LL);
        FsRtlNotifyFilterReportChangeLiteEx(a1 + 736, a1 + 720, v34, a6, v36, a5, v39, v37, 1, &v40);
        for ( i = a1; ; i = v32 )
        {
          result = NtfsGetAnyParentScb(i);
          v32 = result;
          if ( !result )
            break;
          for ( j = v35 - 2; ; --j )
          {
            v35 = j;
            if ( *j == 92 )
              break;
          }
          v29 = result + 720;
          v30 = j + 1;
          v31 = *a2 - (_WORD)v30;
          v35 = v30;
          v34[0] = a2[4] + v31;
          FsRtlNotifyFilterReportChangeLiteEx(v32 + 736, v29, v34, a6, v22, a5, v26, v37, 0, &v40);
        }
      }
    }
  }
  return result;
}
