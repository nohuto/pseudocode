/*
 * XREFs of sub_1800C2810 @ 0x1800C2810
 * Callers:
 *     <none>
 * Callees:
 *     sub_180548FA0 @ 0x180548FA0 (sub_180548FA0.c)
 *     sub_18055180C @ 0x18055180C (sub_18055180C.c)
 *     sub_180551BD0 @ 0x180551BD0 (sub_180551BD0.c)
 *     sub_180551F74 @ 0x180551F74 (sub_180551F74.c)
 *     sub_180552138 @ 0x180552138 (sub_180552138.c)
 *     sub_1805523E4 @ 0x1805523E4 (sub_1805523E4.c)
 */

LRESULT __fastcall sub_1800C2810(__int64 a1, LPARAM a2)
{
  int v2; // r8d
  __int64 v3; // rdi
  DWORD MessagePos; // eax
  __int64 v9; // rdx
  void *v10; // rcx

  v2 = *(_DWORD *)(a2 + 16);
  v3 = 0LL;
  if ( (unsigned int)(v2 + 950) > 0x32 )
  {
    if ( v2 == -715 )
    {
      if ( (*(_DWORD *)(a1 + 120) & 0x100) == 0 )
      {
        v10 = *(void **)(a2 + 48);
        if ( v10 )
          sub_18055180C(v10);
      }
      return v3;
    }
    if ( v2 != -728 )
    {
      if ( v2 == -717 || v2 == -716 )
      {
        sub_1805523E4();
      }
      else if ( v2 != -714 )
      {
        switch ( v2 )
        {
          case -712:
            *(_DWORD *)(a2 + 48) = sub_180551BD0(a1, *(_QWORD *)(a2 + 32), a2 + 40);
            return 1LL;
          case -19:
            api_ms_win_shlwapi_ie_l1_1_0_165(*(_QWORD *)(a2 + 24), 4294967280LL, 1LL);
            SendMessageW(*(HWND *)(a2 + 24), 0x403u, 2uLL, 0x7FFFLL);
            break;
          case -5:
            MessagePos = GetMessagePos();
            return sub_180552138(a1, v9, MessagePos);
          default:
            return sub_180548FA0();
        }
      }
      return v3;
    }
    return sub_180551F74();
  }
  return SendMessageW(*(HWND *)(a1 + 16), 0x4Eu, 0LL, a2);
}
