/*
 * XREFs of sub_18032C880 @ 0x18032C880
 * Callers:
 *     <none>
 * Callees:
 *     sub_180064BA0 @ 0x180064BA0 (sub_180064BA0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1801117F8 (__report_rangecheckfailure.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _alloca_probe @ 0x18012D820 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C0D84 @ 0x1801C0D84 (sub_1801C0D84.c)
 *     sub_18032D444 @ 0x18032D444 (sub_18032D444.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18032C880(__int64 a1)
{
  int v2; // ebx
  int v3; // edx
  unsigned int v5; // r12d
  __int64 v6; // rbx
  __int64 v7; // r8
  __int16 *v8; // r13
  __int16 v9; // si
  __int16 v10; // ax
  __int64 v11; // rax
  __int64 v12; // rcx
  unsigned __int64 v13; // rbx
  int v14; // eax
  __int64 v15; // r14
  __int64 v16; // rdx
  _QWORD *v17; // rax
  __int64 v18; // [rsp+40h] [rbp-C0h]
  __int64 v19; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+50h] [rbp-B0h]
  __int64 v21; // [rsp+58h] [rbp-A8h]
  _WORD v22[1024]; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v23; // [rsp+860h] [rbp+760h] BYREF
  char v24; // [rsp+862h] [rbp+762h] BYREF
  _UNKNOWN *retaddr; // [rsp+1098h] [rbp+F98h]

  v2 = sub_18032D444();
  if ( v2 >= 0 )
  {
    if ( (*(int (__fastcall **)(_QWORD, __int64, const WCHAR *, const wchar_t *, __int16 *, int))(**(_QWORD **)(a1 + 48)
                                                                                                + 24LL))(
           *(_QWORD *)(a1 + 48),
           -2147483647LL,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Taskband",
           L"Contacts",
           &v23,
           1024) >= 0 )
    {
      memset(v22, 0, sizeof(v22));
      v5 = 0;
      v6 = 0LL;
      v7 = 0LL;
      v18 = 0LL;
      v8 = (__int16 *)&v24;
      do
      {
        v9 = *(&v23 + v7);
        if ( v9 == 92 )
        {
          if ( v5 == 1023 || (v10 = *v8, *v8 != 59) && v10 != 92 )
          {
            v2 = -2147418113;
            v3 = 374;
            goto LABEL_3;
          }
          v22[v6++] = v10;
          v11 = 2LL;
          v12 = 4LL;
        }
        else
        {
          if ( v9 == 59 || !v9 )
          {
            if ( v6 > 0 )
            {
              v13 = v6;
              if ( v13 >= 1024 )
                _report_rangecheckfailure();
              v22[v13] = 0;
              v19 = 0LL;
              v20 = 0LL;
              v21 = 0LL;
              v14 = sub_180064BA0((__int64)&v19, (__int64)v22, 0xFFFFFFFFFFFFFFFFuLL);
              v2 = v14;
              if ( v14 < 0 )
              {
                sub_18006CA9C(
                  (int)retaddr,
                  391,
                  (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
                  v14);
                sub_1800B14A0((__int64)&v19);
                return (unsigned int)v2;
              }
              v15 = v19;
              v19 = 0LL;
              v21 = 0LL;
              v20 = 0LL;
              v16 = *(_QWORD *)(a1 + 24);
              if ( v16 == *(_QWORD *)(a1 + 40) )
              {
                v2 = sub_1801C0D84(a1 + 16, v16 + 1);
                if ( v2 < 0 )
                {
                  sub_18006CA9C(
                    (int)retaddr,
                    392,
                    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
                    v2);
                  sub_1800B14A0((__int64)&v19);
                  return (unsigned int)v2;
                }
              }
              v17 = (_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * (*(_QWORD *)(a1 + 24))++);
              if ( v17 )
                *v17 = v15;
              v6 = 0LL;
              sub_1800B14A0((__int64)&v19);
              v7 = v18;
            }
            if ( !v9 )
              return 0LL;
          }
          else
          {
            v22[v6++] = v9;
          }
          v12 = 2LL;
          v11 = 1LL;
        }
        v5 += v11;
        v8 = (__int16 *)((char *)v8 + v12);
        v7 += v11;
        v18 = v7;
      }
      while ( v5 < 0x400 );
    }
    return 0LL;
  }
  else
  {
    v3 = 350;
LABEL_3:
    sub_18006CA9C(
      (int)retaddr,
      v3,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      v2);
    return (unsigned int)v2;
  }
}
