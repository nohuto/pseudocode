/*
 * XREFs of sub_18002D4F0 @ 0x18002D4F0
 * Callers:
 *     sub_18002D418 @ 0x18002D418 (sub_18002D418.c)
 * Callees:
 *     sub_18002D674 @ 0x18002D674 (sub_18002D674.c)
 *     sub_18002D6BC @ 0x18002D6BC (sub_18002D6BC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800CEB40 @ 0x1800CEB40 (sub_1800CEB40.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_1801BA57C @ 0x1801BA57C (sub_1801BA57C.c)
 *     sub_1801BB418 @ 0x1801BB418 (sub_1801BB418.c)
 *     sub_1801EF970 @ 0x1801EF970 (sub_1801EF970.c)
 *     sub_18057E520 @ 0x18057E520 (sub_18057E520.c)
 *     sub_18057EFFC @ 0x18057EFFC (sub_18057EFFC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18002D4F0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v7; // rax
  __int64 v8; // r8
  __int64 v9; // rsi
  void *v10; // rbx
  HANDLE Event; // rdi
  int v12; // edi
  unsigned int v13; // eax
  PTP_WAIT ThreadpoolWait; // rbp
  _TP_WAIT *v15; // r14
  __int64 v17; // rdx
  int v18; // eax
  DWORD LastError; // edi
  void *retaddr; // [rsp+68h] [rbp+0h]

  v7 = sub_1801119B0(160LL, &unk_1806D9678);
  if ( v7 )
    v9 = sub_18002D6BC(v7, a2, v8, a4);
  else
    v9 = 0LL;
  v10 = (void *)v9;
  if ( !v9 )
  {
    v12 = -2147024882;
    v17 = 221LL;
LABEL_19:
    sub_18006CA9C(retaddr, v17, "onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\registry.h", (unsigned int)v12);
    goto LABEL_12;
  }
  Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
  if ( Event )
  {
    GetLastError();
    sub_1800CEB40(v9 + 128, Event);
    v12 = 0;
  }
  else
  {
    v12 = sub_1801BA57C();
  }
  if ( v12 < 0 )
  {
    v17 = 222LL;
    goto LABEL_19;
  }
  v13 = RegNotifyChangeKeyValue(
          *(HKEY *)(v9 + 120),
          *(unsigned __int8 *)(v9 + 144),
          0x10000005u,
          *(HANDLE *)(v9 + 128),
          1);
  if ( v13 )
  {
    v18 = sub_1801EF970(retaddr, 225LL, "onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\registry.h", v13);
  }
  else
  {
    ThreadpoolWait = CreateThreadpoolWait(pfnwa, (PVOID)v9, 0LL);
    v15 = *(_TP_WAIT **)(v9 + 136);
    if ( v15 )
    {
      LastError = GetLastError();
      sub_18057EFFC(v15);
      SetLastError(LastError);
    }
    *(_QWORD *)(v9 + 136) = ThreadpoolWait;
    if ( ThreadpoolWait )
    {
      v10 = 0LL;
      sub_18002D674(a1, v9);
      SetThreadpoolWait(*(PTP_WAIT *)(*(_QWORD *)a1 + 136LL), *(HANDLE *)(*(_QWORD *)a1 + 128LL), 0LL);
      v12 = 0;
      goto LABEL_12;
    }
    v18 = sub_1801BB418(retaddr, 228LL, "onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\registry.h");
  }
  v12 = v18;
LABEL_12:
  if ( v10 )
    sub_18057E520(v10);
  return (unsigned int)v12;
}
