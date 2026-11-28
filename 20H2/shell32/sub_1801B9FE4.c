/*
 * XREFs of sub_1801B9FE4 @ 0x1801B9FE4
 * Callers:
 *     sub_18006CC00 @ 0x18006CC00 (sub_18006CC00.c)
 *     sub_1801BA8CC @ 0x1801BA8CC (sub_1801BA8CC.c)
 *     sub_1801BC250 @ 0x1801BC250 (sub_1801BC250.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BA6A8 @ 0x1801BA6A8 (sub_1801BA6A8.c)
 */

__int64 __fastcall sub_1801B9FE4(_WORD *a1, __int64 a2, __int64 a3)
{
  void (__fastcall *v6)(__int64, _WORD *, __int64); // rax
  const char *v7; // rbp
  DWORD v8; // r8d
  _WORD *v9; // rsi
  __int64 v10; // rax
  __int64 v11; // r9
  __int64 v12; // rax
  __int64 v13; // r14
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // r9
  LPWSTR lpBuffer; // [rsp+20h] [rbp-258h]
  LPWSTR lpBuffera; // [rsp+20h] [rbp-258h]
  DWORD nSize[2]; // [rsp+28h] [rbp-250h]
  va_list *Arguments; // [rsp+30h] [rbp-248h]
  WCHAR Buffer[256]; // [rsp+40h] [rbp-238h] BYREF

  if ( a2 )
  {
    if ( a1 )
    {
      v6 = (void (__fastcall *)(__int64, _WORD *, __int64))qword_1806DA6D8;
      *a1 = 0;
      if ( !v6 || !byte_1806DA6F0 || (v6(a3, a1, a2), !*a1) )
      {
        v7 = (const char *)&unk_180603A08;
        if ( *(_DWORD *)a3 )
        {
          switch ( *(_DWORD *)a3 )
          {
            case 1:
              v7 = "ReturnHr";
              break;
            case 2:
              v7 = "LogHr";
              break;
            case 3:
              v7 = "FailFast";
              break;
          }
        }
        else
        {
          v7 = "Exception";
        }
        v8 = *(_DWORD *)(a3 + 4);
        Buffer[0] = 0;
        FormatMessageW(0x1200u, 0LL, v8, 0x400u, Buffer, 0x100u, 0LL);
        v9 = &a1[a2];
        v10 = *(_QWORD *)(a3 + 128);
        v11 = *(_QWORD *)(a3 + 120);
        if ( *(_QWORD *)(a3 + 48) )
        {
          LODWORD(lpBuffer) = *(_DWORD *)(a3 + 56);
          v12 = sub_1801BA6A8(a1, v9, L"%hs(%u)\\%hs!%p: ", *(_QWORD *)(a3 + 48), lpBuffer, v11, v10);
        }
        else
        {
          v12 = sub_1801BA6A8(a1, v9, L"%hs!%p: ", v11, v10);
        }
        v13 = v12;
        if ( *(_QWORD *)(a3 + 136) )
          v13 = sub_1801BA6A8(v12, v9, L"(caller: %p) ");
        LODWORD(Arguments) = *(_DWORD *)(a3 + 4);
        nSize[0] = GetCurrentThreadId();
        LODWORD(lpBuffera) = *(_DWORD *)(a3 + 60);
        v14 = sub_1801BA6A8(v13, v9, L"%hs(%d) tid(%x) %08X %ws", v7, lpBuffera, *(_QWORD *)nSize, Arguments, Buffer);
        if ( *(_QWORD *)(a3 + 16) || *(_QWORD *)(a3 + 64) || *(_QWORD *)(a3 + 40) )
        {
          v15 = sub_1801BA6A8(v14, v9, L"    ");
          if ( *(_QWORD *)(a3 + 16) )
            v15 = sub_1801BA6A8(v15, v9, L"Msg:[%ws] ");
          if ( *(_QWORD *)(a3 + 64) )
            v15 = sub_1801BA6A8(v15, v9, L"CallContext:[%hs] ");
          v16 = *(_QWORD *)(a3 + 40);
          if ( *(_QWORD *)(a3 + 32) )
          {
            sub_1801BA6A8(v15, v9, L"[%hs(%hs)]\n", v16, *(_QWORD *)(a3 + 32));
          }
          else if ( v16 )
          {
            sub_1801BA6A8(v15, v9, L"[%hs]\n");
          }
          else
          {
            sub_1801BA6A8(v15, v9, "\n");
          }
        }
      }
    }
  }
  return 0LL;
}
