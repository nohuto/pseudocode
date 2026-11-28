/*
 * XREFs of ??$swap_wil@Uheap_buffer@details_abi@wil@@@wistd@@YAXAEAUheap_buffer@details_abi@wil@@0@Z @ 0x18005F25C
 * Callers:
 *     ?Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z @ 0x18005F214 (-Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800C1298 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

void __fastcall wistd::swap_wil<wil::details_abi::heap_buffer>(__int128 *a1, _QWORD *a2)
{
  __int128 v2; // xmm2
  DirectUI **v3; // rsi
  __int64 v5; // xmm3_8
  char *v6; // rdi
  DirectUI *v7; // rbx
  DirectUI *v8; // rbp
  DirectUI *v9; // rcx
  DirectUI *v10; // rcx
  char v11; // [rsp+40h] [rbp-28h] BYREF

  v2 = *a1;
  v3 = (DirectUI **)a1 + 3;
  v5 = *((_QWORD *)a1 + 2);
  v6 = (char *)(a2 + 3);
  v7 = (DirectUI *)*((_QWORD *)a1 + 3);
  *((_QWORD *)a1 + 3) = 0LL;
  *a1 = *(_OWORD *)a2;
  *((_QWORD *)a1 + 2) = a2[2];
  if ( (_QWORD *)((char *)a1 + 24) != a2 + 3 )
  {
    v8 = *(DirectUI **)v6;
    *(_QWORD *)v6 = 0LL;
    v9 = *v3;
    if ( v8 != *v3 )
    {
      if ( v9 )
        DirectUI::HFree(v9, a2);
      *v3 = v8;
    }
  }
  *(_OWORD *)a2 = v2;
  a2[2] = v5;
  if ( v6 != &v11 )
  {
    v10 = *(DirectUI **)v6;
    if ( v7 == *(DirectUI **)v6 )
      return;
    if ( v10 )
      DirectUI::HFree(v10, a2);
    *(_QWORD *)v6 = v7;
    v7 = 0LL;
  }
  if ( v7 )
    DirectUI::HFree(v7, a2);
}
