/*
 * XREFs of sub_1802CD530 @ 0x1802CD530
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C662C @ 0x1800C662C (sub_1800C662C.c)
 *     sub_1801CC158 @ 0x1801CC158 (sub_1801CC158.c)
 */

__int64 __fastcall sub_1802CD530(__int64 a1)
{
  int v2; // edx
  const EVENT_DESCRIPTOR *v3; // rcx

  if ( *(_QWORD *)(a1 + 128) && (int)sub_1800C662C(*(IUnknown **)(a1 - 8), &stru_180601ED0) >= 0 )
  {
    if ( !StrCmpICW(*(LPCWSTR *)(a1 + 128), L"Microsoft.Personalization") )
    {
      v2 = 4389;
      v3 = (const EVENT_DESCRIPTOR *)&unk_180621E70;
LABEL_7:
      sub_1801CC158(v3, v2);
      return sub_180108D30(a1 + 96, *(const WCHAR **)(a1 + 128), *(const WCHAR **)(a1 + 136), 0LL);
    }
    if ( !StrCmpICW(*(LPCWSTR *)(a1 + 128), L"Microsoft.Display") )
    {
      v2 = 4370;
      v3 = &stru_180621B20;
      goto LABEL_7;
    }
  }
  return sub_180108D30(a1 + 96, *(const WCHAR **)(a1 + 128), *(const WCHAR **)(a1 + 136), 0LL);
}
