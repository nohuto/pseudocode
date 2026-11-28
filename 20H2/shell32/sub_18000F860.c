/*
 * XREFs of sub_18000F860 @ 0x18000F860
 * Callers:
 *     sub_18000F680 @ 0x18000F680 (sub_18000F680.c)
 * Callees:
 *     sub_18000E658 @ 0x18000E658 (sub_18000E658.c)
 *     sub_180010AD0 @ 0x180010AD0 (sub_180010AD0.c)
 *     sub_18002536C @ 0x18002536C (sub_18002536C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DF844 @ 0x1801DF844 (sub_1801DF844.c)
 */

__int64 __fastcall sub_18000F860(_QWORD *a1)
{
  void *v2; // r12
  __int64 v3; // rsi
  _QWORD *v4; // rdi
  DWORD v5; // eax
  char v6; // r13
  __int64 *v7; // rbx
  __int64 *v8; // r14
  _QWORD *v10; // rbx
  signed int LastError; // eax
  DWORD v12; // [rsp+20h] [rbp-30h] BYREF
  void *v13; // [rsp+28h] [rbp-28h]
  _QWORD *v14; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+38h] [rbp-18h]
  __int64 v16; // [rsp+40h] [rbp-10h]
  __int64 v17; // [rsp+48h] [rbp-8h]

  while ( 1 )
  {
    v2 = (void *)a1[22];
    v3 = 0LL;
    v16 = 0LL;
    v4 = 0LL;
    v17 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v5 = WaitForSingleObjectEx(v2, 0x1F4u, 0);
    v13 = v2;
    v12 = v5;
    v6 = sub_180010AD0(&v12);
    if ( v6 )
    {
      v7 = (__int64 *)a1[12];
      v8 = &v7[a1[13]];
      if ( v7 != v8 )
      {
        do
        {
          if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)*v7 + 176LL))(*v7) )
            sub_18000E658(&v14, v7);
          ++v7;
        }
        while ( v7 != v8 );
        v3 = v15;
        v4 = v14;
      }
    }
    if ( v6 )
    {
      if ( !ReleaseMutex(v2) )
      {
        LastError = GetLastError();
        if ( LastError > 0 )
          LastError = (unsigned __int16)LastError | 0x80070000;
        sub_1801DF844((unsigned int)LastError);
        JUMPOUT(0x18017C244LL);
      }
      v13 = 0LL;
    }
    if ( !v3 )
      break;
    v10 = &v4[v3];
    while ( v4 != v10 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 168LL))(*v4);
      ++v4;
    }
    sub_18002536C(&v14);
  }
  return sub_18002536C(&v14);
}
