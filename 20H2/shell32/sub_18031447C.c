/*
 * XREFs of sub_18031447C @ 0x18031447C
 * Callers:
 *     sub_180307740 @ 0x180307740 (sub_180307740.c)
 * Callees:
 *     sub_180021BE4 @ 0x180021BE4 (sub_180021BE4.c)
 *     sub_18030EDDC @ 0x18030EDDC (sub_18030EDDC.c)
 *     sub_180452D24 @ 0x180452D24 (sub_180452D24.c)
 */

char __fastcall sub_18031447C(__int64 a1, DirectUI::Element *a2, __int64 a3)
{
  char v3; // di
  DirectUI::Element *v7; // rbx
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  int v10; // ecx
  unsigned __int16 ID; // bx
  struct DirectUI::Element *v12; // rax
  unsigned __int16 v13; // ax
  __int64 (__fastcall *v15)(char *); // [rsp+50h] [rbp+18h] BYREF

  v3 = 0;
  if ( *(_DWORD *)(a3 + 20) == 1 )
  {
    v15 = (__int64 (__fastcall *)(char *))DirectUI::Element::KeyboardNavigate;
    if ( sub_180021BE4((_QWORD *)(a3 + 8), &v15) )
    {
      if ( !*(_QWORD *)(a1 + 400) )
      {
        v7 = *(DirectUI::Element **)(a1 + 152);
        v8 = StrToID(L"eltLocations");
        Descendent = DirectUI::Element::FindDescendent(v7, v8);
        sub_18030EDDC(a1, (__int64)Descendent);
      }
      v10 = *(_DWORD *)(a3 + 32);
      if ( ((v10 - 8) & 0xFFFFFFFD) == 0 )
      {
        if ( *(_QWORD *)(a1 + 400) )
        {
          if ( v10 == 8
            && (ID = DirectUI::Element::GetID(*(DirectUI::Element **)a3),
                ID == (unsigned __int16)StrToID(L"eltPauseButton")) )
          {
            v12 = *(struct DirectUI::Element **)(a1 + 400);
          }
          else
          {
            if ( *(_DWORD *)(a3 + 32) != 10 || *(_QWORD *)a3 != *(_QWORD *)(a1 + 400) )
              goto LABEL_17;
            v13 = StrToID(L"eltPauseButton");
            v12 = DirectUI::Element::FindDescendent(a2, v13);
          }
          if ( v12 )
          {
            if ( *(_BYTE *)(a3 + 36) )
            {
              *(_BYTE *)(*(_QWORD *)(a1 + 152) + 200LL) = 1;
              sub_180452D24(0LL, v12);
            }
            return 1;
          }
        }
LABEL_17:
        *(_BYTE *)(*(_QWORD *)(a1 + 152) + 200LL) = 1;
      }
    }
  }
  return v3;
}
