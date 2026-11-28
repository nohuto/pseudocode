/*
 * XREFs of NtfsNotifyFilterReportChange @ 0x1C010DDF4
 * Callers:
 *     NtfsReportDirNotify @ 0x1C00E2090 (NtfsReportDirNotify.c)
 *     TxfReportDirNotifyOnCommit @ 0x1C012BF64 (TxfReportDirNotifyOnCommit.c)
 *     TxfReportDirNotifyOnAbort @ 0x1C0204F08 (TxfReportDirNotifyOnAbort.c)
 * Callees:
 *     NtfsGetAnyParentScb @ 0x1C001EC24 (NtfsGetAnyParentScb.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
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
        __int64 *a10)
{
  __int64 result; // rax
  int v13; // edi
  int v14; // ebx
  __int64 AnyParentScb; // rax
  _WORD *v16; // r10
  unsigned __int64 v17; // r8
  __int64 v18; // r11
  _WORD *v19; // r9
  unsigned __int64 v20; // rdx
  int v21; // r12d
  bool v22; // zf
  int v23; // ecx
  __int64 v24; // r15
  __int64 i; // rcx
  _WORD *j; // rcx
  __int64 v27; // rdx
  _WORD *v28; // rcx
  __int16 v29; // ax
  __int64 v30; // rbx
  _WORD v32[4]; // [rsp+58h] [rbp-99h] BYREF
  _WORD *v33; // [rsp+60h] [rbp-91h]
  int v34; // [rsp+68h] [rbp-89h]
  __int64 v35; // [rsp+70h] [rbp-81h]
  __int64 *v36; // [rsp+78h] [rbp-79h]
  __int64 v37; // [rsp+80h] [rbp-71h]
  int v38; // [rsp+90h] [rbp-61h] BYREF
  __int64 v39; // [rsp+98h] [rbp-59h]
  __int64 v40; // [rsp+A0h] [rbp-51h]
  __int64 v41; // [rsp+A8h] [rbp-49h]
  __int64 v42; // [rsp+B0h] [rbp-41h]
  __int64 v43; // [rsp+B8h] [rbp-39h]
  __int64 v44; // [rsp+C0h] [rbp-31h]
  int v45; // [rsp+C8h] [rbp-29h]
  int v46; // [rsp+CCh] [rbp-25h]
  __int64 v47; // [rsp+D0h] [rbp-21h]
  __int64 v48; // [rsp+D8h] [rbp-19h]

  v37 = a7;
  v35 = a8;
  v36 = a10;
  result = *((_QWORD *)a2 + 1);
  v34 = a4;
  if ( *(_WORD *)result == 92 )
  {
    result = *(_QWORD *)(a1 + 168);
    if ( (*(_DWORD *)(result + 4) & 0x20100) == 0 )
    {
      v13 = 0;
      v14 = 0;
      AnyParentScb = a1;
      do
      {
        ++v13;
        AnyParentScb = NtfsGetAnyParentScb(AnyParentScb);
      }
      while ( AnyParentScb );
      v16 = (_WORD *)*((_QWORD *)a2 + 1);
      v17 = 0LL;
      v18 = *a2;
      v19 = v16;
      v20 = (unsigned __int64)(v18 + 1) >> 1;
      result = (__int64)v16 + v18;
      if ( v16 > (_WORD *)((char *)v16 + v18) )
        v20 = 0LL;
      v21 = v34;
      if ( v20 )
      {
        do
        {
          v22 = *v19 == 92;
          v23 = v14 + 1;
          ++v19;
          if ( !v22 )
            v23 = v14;
          ++v17;
          v14 = v23;
        }
        while ( v17 < v20 );
      }
      if ( v13 == v14 )
      {
        v32[0] = v18 - a3;
        v32[1] = v18 - a3;
        v38 = 80;
        v33 = (_WORD *)((char *)v16 + a3);
        v39 = *a9;
        v40 = a9[1];
        v41 = a9[2];
        v42 = a9[3];
        v43 = a9[4];
        v44 = a9[5];
        v45 = *((_DWORD *)a9 + 12);
        v24 = v37;
        v46 = *((_DWORD *)a9 + 13);
        v47 = *v36;
        v48 = *(_QWORD *)(*(_QWORD *)(a1 + 168) + 8LL);
        FsRtlNotifyFilterReportChangeLiteEx(a1 + 736, a1 + 720, v32, a6, v34, a5, v37, v35, 1, &v38);
        for ( i = a1; ; i = v30 )
        {
          result = NtfsGetAnyParentScb(i);
          v30 = result;
          if ( !result )
            break;
          for ( j = v33 - 2; ; --j )
          {
            v33 = j;
            if ( *j == 92 )
              break;
          }
          v27 = result + 720;
          v28 = j + 1;
          v29 = *a2 - (_WORD)v28;
          v33 = v28;
          v32[0] = a2[4] + v29;
          FsRtlNotifyFilterReportChangeLiteEx(v30 + 736, v27, v32, a6, v21, a5, v24, v35, 0, &v38);
        }
      }
    }
  }
  return result;
}
