/*
 * XREFs of sub_18005EAD8 @ 0x18005EAD8
 * Callers:
 *     sub_18005D720 @ 0x18005D720 (sub_18005D720.c)
 *     sub_1802FCA98 @ 0x1802FCA98 (sub_1802FCA98.c)
 * Callees:
 *     sub_18005EED0 @ 0x18005EED0 (sub_18005EED0.c)
 *     sub_18005FDC4 @ 0x18005FDC4 (sub_18005FDC4.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800BC7C4 @ 0x1800BC7C4 (sub_1800BC7C4.c)
 *     sub_1800C662C @ 0x1800C662C (sub_1800C662C.c)
 *     sub_1801DFA24 @ 0x1801DFA24 (sub_1801DFA24.c)
 */

__int64 __fastcall sub_18005EAD8(__int64 a1, int a2, unsigned int a3)
{
  unsigned int v3; // ebx
  __int64 v6; // r8
  __int64 v7; // rax

  v3 = 0;
  if ( (a2 || (int)sub_18005EED0(a1 + 128, a3, 0LL, L"Extended", 0LL, 0LL, 0LL) < 0)
    && ((int)sub_18005EED0(a1 + 128, a3, 0LL, L"OnlyInBrowserWindow", 0LL, 0LL, 0LL) < 0
     || (int)sub_1800C662C(*(_QWORD *)(a1 + 72), &SID_SInPlaceBrowser) >= 0) )
  {
    if ( (int)sub_18005EED0(a1 + 128, a3, 0LL, L"OnlyInTabWindow", 0LL, 0LL, 0LL) >= 0 )
    {
      LOBYTE(v6) = 3;
      sub_1801DFA24(&unk_1806DA7B8, 0LL, v6);
    }
    else if ( (int)sub_18005EED0(a1 + 128, a3, 0LL, L"ProgrammaticAccessOnly", 0LL, 0LL, 0LL) < 0 )
    {
      v7 = sub_1800A0920(*(_QWORD *)(a1 + 128), a3);
      if ( StrCmpICW((LPCWSTR)(v7 + 16), L"printto") )
      {
        if ( !GetSystemMetrics(67) || !(unsigned int)sub_1800BC7C4(a1, a3, L"HideInSafeMode") )
        {
          if ( (unsigned int)sub_18005FDC4(a1, a3) )
            return 1;
        }
      }
    }
  }
  return v3;
}
