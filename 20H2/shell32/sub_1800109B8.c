/*
 * XREFs of sub_1800109B8 @ 0x1800109B8
 * Callers:
 *     sub_18000FC0C @ 0x18000FC0C (sub_18000FC0C.c)
 *     sub_18000FF00 @ 0x18000FF00 (sub_18000FF00.c)
 * Callees:
 *     sub_180010AD0 @ 0x180010AD0 (sub_180010AD0.c)
 *     sub_180010B60 @ 0x180010B60 (sub_180010B60.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DF844 @ 0x1801DF844 (sub_1801DF844.c)
 */

__int64 __fastcall sub_1800109B8(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  unsigned int v3; // esi
  _QWORD *v4; // rdi
  void *v6; // r12
  __int64 v7; // rbx
  char v8; // r13
  __int64 v9; // r14
  __int64 v10; // rdi
  signed int LastError; // eax
  DWORD v13; // [rsp+20h] [rbp-18h] BYREF
  void *v14; // [rsp+28h] [rbp-10h]
  __int64 v15; // [rsp+80h] [rbp+48h] BYREF
  __int64 v16; // [rsp+88h] [rbp+50h]
  _QWORD *v17; // [rsp+90h] [rbp+58h]
  __int64 v18; // [rsp+98h] [rbp+60h] BYREF

  v17 = a3;
  v16 = a2;
  v3 = 0;
  v4 = a3;
  *a3 = 0LL;
  v7 = 0LL;
  v6 = (void *)a1[22];
  v18 = 0LL;
  v14 = v6;
  v13 = WaitForSingleObjectEx(v6, 0x1F4u, 0);
  v8 = sub_180010AD0(&v13);
  if ( v8 )
  {
    v9 = 0LL;
    if ( a1[13] )
    {
      while ( 1 )
      {
        v15 = *(_QWORD *)(a1[12] + 8 * v9);
        v10 = v15;
        sub_180021C14(&v15);
        if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 136LL))(v10, v16) )
          break;
        sub_18001D3AC(&v15);
        if ( (unsigned __int64)++v9 >= a1[13] )
          goto LABEL_5;
      }
      sub_180010B60(&v18, &v15);
      sub_18001D3AC(&v15);
      v7 = v18;
LABEL_5:
      v4 = v17;
    }
  }
  if ( v8 && !ReleaseMutex(v6) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    sub_1801DF844((unsigned int)LastError);
    JUMPOUT(0x18017CB14LL);
  }
  if ( v7 )
  {
    sub_180021C14(&v18);
    *v4 = v7;
  }
  else
  {
    v3 = -2147023436;
  }
  sub_18001D3AC(&v18);
  return v3;
}
