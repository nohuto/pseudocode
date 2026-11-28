/*
 * XREFs of sub_1801BBCF4 @ 0x1801BBCF4
 * Callers:
 *     sub_1801BA85C @ 0x1801BA85C (sub_1801BA85C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     HeapFree @ 0x180112DC8 (HeapFree.c)
 *     FormatMessageW @ 0x180112F2C (FormatMessageW.c)
 *     SysFreeString @ 0x180112F5C (SysFreeString.c)
 *     GetProcessHeap @ 0x18011300B (GetProcessHeap.c)
 *     SysStringLen @ 0x180113289 (SysStringLen.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BC18C @ 0x1801BC18C (sub_1801BC18C.c)
 */

__int64 __fastcall sub_1801BBCF4(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  UINT v5; // eax
  BSTR v6; // rdx
  DWORD v7; // r8d
  DWORD v8; // eax
  void *v9; // rdi
  HANDLE ProcessHeap; // rax
  BSTR pbstr; // [rsp+40h] [rbp-30h] BYREF
  BSTR bstrString; // [rsp+48h] [rbp-28h] BYREF
  BSTR v14; // [rsp+50h] [rbp-20h] BYREF
  int v15; // [rsp+58h] [rbp-18h] BYREF
  WCHAR Buffer[4]; // [rsp+60h] [rbp-10h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  if ( v3 )
  {
    v15 = 0;
    v14 = 0LL;
    pbstr = 0LL;
    bstrString = 0LL;
    if ( !(*(unsigned int (__fastcall **)(__int64, BSTR *, int *, BSTR *, BSTR *))(*(_QWORD *)v3 + 24LL))(
            v3,
            &v14,
            &v15,
            &pbstr,
            &bstrString)
      && v15 == *(_DWORD *)(a1 + 12) )
    {
      if ( pbstr )
      {
        v5 = SysStringLen(pbstr);
        v6 = pbstr;
      }
      else
      {
        v5 = SysStringLen(v14);
        v6 = v14;
      }
      sub_1801BC18C(a2, v6, v5);
      if ( bstrString )
      {
        SysFreeString(bstrString);
        bstrString = 0LL;
      }
      if ( pbstr )
      {
        SysFreeString(pbstr);
        pbstr = 0LL;
      }
      if ( v14 )
        SysFreeString(v14);
      return a2;
    }
    if ( bstrString )
    {
      SysFreeString(bstrString);
      bstrString = 0LL;
    }
    if ( pbstr )
    {
      SysFreeString(pbstr);
      pbstr = 0LL;
    }
    if ( v14 )
      SysFreeString(v14);
  }
  v7 = *(_DWORD *)(a1 + 12);
  *(_QWORD *)Buffer = 0LL;
  v8 = FormatMessageW(0x1300u, 0LL, v7, 0x400u, Buffer, 0, 0LL);
  sub_1801BC18C(a2, *(_QWORD *)Buffer, v8);
  v9 = *(void **)Buffer;
  if ( *(_QWORD *)Buffer )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v9);
  }
  return a2;
}
