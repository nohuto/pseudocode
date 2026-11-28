/*
 * XREFs of ?GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z @ 0x180029260
 * Callers:
 *     ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x1800297E0 (-OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 *     ?GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z @ 0x180029B38 (-GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z.c)
 *     ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x1800C6160 (-CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180001FD0 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001D69C (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180029C58 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall StateSpace::GetStructuredSystemAppDataPath(
        StateSpace *this,
        HKEY *a2,
        struct StateSpace::BucketRootPath **a3)
{
  struct StateSpace::BucketRootPath *v3; // rsi
  unsigned __int64 v7; // r13
  char *Heap; // rax
  unsigned __int16 *v9; // rbx
  int v10; // eax
  unsigned int v11; // ebp
  unsigned __int64 v12; // r10
  int v13; // r11d
  unsigned __int64 v14; // rcx
  unsigned __int16 *v15; // rax
  unsigned __int64 v16; // rdx
  char *v17; // rcx
  unsigned __int64 v18; // r8
  __int64 v19; // rdx
  signed __int64 v20; // r9
  __int16 v21; // ax
  int v22; // eax
  __int64 result; // rax
  int v24; // edi
  unsigned __int64 v25; // r9
  __int64 v26; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char *P; // [rsp+50h] [rbp+8h]

  v3 = (StateSpace *)((char *)this + 56);
  if ( !*((_QWORD *)this + 7) )
  {
    v7 = *((unsigned int *)this + 8) + 98LL + *((unsigned int *)this + 13);
    Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v7 + 2);
    P = Heap;
    v9 = (unsigned __int16 *)Heap;
    if ( !Heap )
    {
      v24 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5B0,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)0x8007000ELL);
      goto LABEL_33;
    }
    v10 = RtlStringCchCopyW(Heap, (unsigned int)(*((_DWORD *)this + 13) + 1), *((char **)this + 2));
    if ( v10 < 0 )
    {
      v25 = (unsigned int)v10;
      v26 = 1459LL;
LABEL_32:
      v24 = wil::details::in1diag3::Return_NtStatus(
              retaddr,
              (void *)v26,
              (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)v25);
LABEL_33:
      v11 = v24;
      if ( v9 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      return v11;
    }
    v11 = 0;
    v12 = v7 + 1;
    v13 = 0;
    if ( v7 > 0x7FFFFFFE )
      v13 = -1073741811;
    if ( v13 >= 0 )
    {
      v14 = v7 + 1;
      v15 = v9;
      v13 = 0;
      if ( v7 != -1LL )
      {
        while ( *v15 )
        {
          ++v15;
          if ( !--v14 )
            goto LABEL_28;
        }
        if ( v14 )
        {
          v16 = v12 - v14;
LABEL_13:
          if ( v13 < 0 )
            goto LABEL_31;
          v17 = (char *)&v9[v16];
          v13 = 0;
          v18 = v12 - v16;
          if ( v12 == v16 )
            goto LABEL_19;
          v19 = 2147483646LL;
          v20 = (char *)L"\\Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\SystemAppData\\"
              - v17;
          while ( v19 )
          {
            v21 = *(_WORD *)&v17[v20];
            if ( !v21 )
              break;
            *(_WORD *)v17 = v21;
            --v19;
            v17 += 2;
            if ( !--v18 )
              goto LABEL_19;
          }
          if ( !v18 )
          {
LABEL_19:
            v17 -= 2;
            v13 = -2147483643;
          }
          *(_WORD *)v17 = 0;
          if ( v13 < 0 )
          {
LABEL_31:
            v25 = (unsigned int)v13;
            v26 = 1462LL;
          }
          else
          {
            v22 = RtlStringCchCatW(v9, v7 + 1, *((const unsigned __int16 **)this + 3));
            if ( v22 >= 0 )
            {
              *(_QWORD *)v3 = v9;
              *((_DWORD *)this + 16) = v7;
              *a2 = HKEY_USERS;
              *a3 = v3;
              return v11;
            }
            v25 = (unsigned int)v22;
            v26 = 1465LL;
          }
          goto LABEL_32;
        }
      }
LABEL_28:
      v13 = -1073741811;
    }
    v16 = 0LL;
    goto LABEL_13;
  }
  *a2 = HKEY_USERS;
  result = 0LL;
  *a3 = v3;
  return result;
}
