/*
 * XREFs of sub_1800104E4 @ 0x1800104E4
 * Callers:
 *     sub_18000FC0C @ 0x18000FC0C (sub_18000FC0C.c)
 *     sub_18000FFE4 @ 0x18000FFE4 (sub_18000FFE4.c)
 * Callees:
 *     sub_18000E658 @ 0x18000E658 (sub_18000E658.c)
 *     sub_180010AD0 @ 0x180010AD0 (sub_180010AD0.c)
 *     sub_180010B60 @ 0x180010B60 (sub_180010B60.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001E284 @ 0x18001E284 (sub_18001E284.c)
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     sub_18002536C @ 0x18002536C (sub_18002536C.c)
 *     sub_180026294 @ 0x180026294 (sub_180026294.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DF844 @ 0x1801DF844 (sub_1801DF844.c)
 *     sub_18056B810 @ 0x18056B810 (sub_18056B810.c)
 */

__int64 __fastcall sub_1800104E4(_QWORD *a1)
{
  void *v1; // r12
  __int64 v3; // rbx
  int v4; // edi
  char v5; // r13
  unsigned __int64 v6; // r14
  char v7; // r15
  unsigned __int64 v8; // rax
  __int64 v10; // r13
  __int64 v11; // rdx
  __int64 v12; // rdx
  signed int LastError; // eax
  DWORD v14; // [rsp+30h] [rbp-38h] BYREF
  void *v15; // [rsp+38h] [rbp-30h]
  _QWORD v16[5]; // [rsp+40h] [rbp-28h] BYREF
  char v17; // [rsp+B0h] [rbp+48h]
  __int64 v18; // [rsp+B8h] [rbp+50h] BYREF
  __int64 v19; // [rsp+C0h] [rbp+58h] BYREF
  __int64 v20; // [rsp+C8h] [rbp+60h] BYREF

  v1 = (void *)a1[22];
  memset(v16, 0, 32);
  v3 = 0LL;
  v19 = 0LL;
  v4 = -2147023436;
  v15 = v1;
  v14 = WaitForSingleObjectEx(v1, 0x1F4u, 0);
  v17 = sub_180010AD0(&v14);
  v5 = v17;
  if ( v17 )
  {
    v4 = sub_18001E284(v16, 8LL);
    if ( v4 >= 0 )
    {
      v6 = 0LL;
      v7 = 1;
      do
      {
        if ( v6 >= a1[13] )
          break;
        v18 = *(_QWORD *)(a1[12] + 8 * v6);
        v10 = v18;
        sub_180021C14(&v18);
        if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 128LL))(v10, v3) )
        {
          sub_180010B60(&v19, &v18);
          v3 = v19;
        }
        v11 = a1[16];
        if ( !v11 )
          v11 = 300000LL;
        if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 144LL))(v10, v11) )
        {
          sub_18056B810(a1 + 12, v6);
          v4 = sub_18000E658(v16, &v18);
        }
        else
        {
          ++v6;
        }
        sub_18001D3AC(&v18);
      }
      while ( v4 >= 0 );
      if ( v4 >= 0 )
      {
        v8 = a1[17];
        if ( !v8 )
          v8 = 128LL;
        if ( a1[13] >= v8 )
        {
          WinSqmSetDWORD(0LL, 9623LL, *((unsigned int *)a1 + 26));
          v18 = v3;
          sub_180021C14(&v18);
          if ( (int)sub_180026294(a1 + 12, v12, &v18, &v20) < 0 || (int)sub_18056B810(a1 + 12, v20) < 0 )
            v7 = 0;
          sub_18001D3AC(&v18);
          if ( v7 )
            sub_18000E658(v16, &v19);
        }
      }
      v5 = v17;
    }
  }
  if ( v5 && !ReleaseMutex(v1) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    sub_1801DF844((unsigned int)LastError);
    __debugbreak();
  }
  sub_18001D3AC(&v19);
  sub_18002536C(v16);
  return (unsigned int)v4;
}
