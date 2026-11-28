/*
 * XREFs of sub_1800F26BC @ 0x1800F26BC
 * Callers:
 *     sub_1800F2120 @ 0x1800F2120 (sub_1800F2120.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800F9950 @ 0x1800F9950 (sub_1800F9950.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803CFA60 @ 0x1803CFA60 (sub_1803CFA60.c)
 */

__int64 __fastcall sub_1800F26BC(__int64 a1, __int64 *a2, struct DirectUI::Element *a3)
{
  int v3; // ebx
  int v7; // edi
  int v8; // eax
  int v9; // r15d
  bool v10; // bl
  __int64 v11; // rax
  __int64 v12; // rsi
  const unsigned __int16 *v13; // rdx
  const wchar_t *v14; // rax
  DirectUI::DUIXmlParser *v15; // rcx
  unsigned __int16 v16; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v18; // r14
  __int64 v19; // rcx
  unsigned __int16 v21; // ax
  struct DirectUI::Element *v22; // rax
  struct DirectUI::Element *v23; // [rsp+30h] [rbp-48h] BYREF

  v3 = 0;
  if ( *a2 )
    v7 = *(_DWORD *)*a2;
  else
    v7 = 0;
  if ( !*(_BYTE *)(a1 + 297) && v7 > 5 )
    v7 = 5;
  v8 = 0;
  if ( v7 > 0 )
  {
    do
    {
      if ( v3 < 0 )
        return (unsigned int)v3;
      v9 = v8 + 1;
      v10 = v8 + 1 < v7 && !*(_BYTE *)(a1 + 352) && !*(_BYTE *)(a1 + 297);
      v11 = sub_1800A0920(*a2, v8);
      v12 = v11;
      if ( v11 )
      {
        if ( *(_BYTE *)(v11 + 65) )
        {
          v14 = L"ElevationTask";
          v13 = L"ElevationTaskWithSeparator";
        }
        else
        {
          v13 = L"TaskWithSeparator";
          v14 = L"Task";
        }
        v15 = *(DirectUI::DUIXmlParser **)(a1 + 312);
        if ( !v10 )
          v13 = v14;
        v23 = 0LL;
        v3 = DirectUI::DUIXmlParser::CreateElement(v15, v13, 0LL, a3, 0LL, &v23);
        if ( v3 < 0 )
          goto LABEL_24;
        v16 = StrToID(L"tasklink");
        Descendent = DirectUI::Element::FindDescendent(v23, v16);
        v18 = Descendent;
        if ( !Descendent )
        {
          v3 = -2147467259;
LABEL_38:
          if ( v23 )
            DirectUI::Element::Destroy(v23, 1);
          goto LABEL_24;
        }
        *((_DWORD *)Descendent + 54) = 3;
        if ( *(_BYTE *)(a1 + 352) )
          DirectUI::Element::SetClass(Descendent, L"homepagetasklink");
        v3 = DirectUI::Element::SetContentString(v18, *(const unsigned __int16 **)(v12 + 32));
        if ( v3 < 0 )
          goto LABEL_38;
        if ( *(_BYTE *)(v12 + 65) )
        {
          v21 = StrToID(L"ElevationIcon");
          v22 = DirectUI::Element::FindDescendent(v23, v21);
          if ( v22 )
          {
            *((_DWORD *)v22 + 54) = 3;
            sub_1800F9950(v12, 0LL, (char *)v22 + 240);
          }
          else
          {
            v3 = -2147467259;
          }
        }
        if ( v3 < 0 )
          goto LABEL_38;
        sub_1800F9950(v12, 0LL, (char *)v18 + 240);
        v3 = DirectUI::Element::Add(a3, v23);
        if ( v3 < 0 )
          goto LABEL_38;
        v23 = 0LL;
        if ( *(_BYTE *)(a1 + 297) && (qword_1806DA480 & 1) != 0 )
        {
          sub_1803CFA60(v19, &unk_180623160, v12);
          goto LABEL_38;
        }
      }
      else
      {
        v3 = -2147418113;
      }
LABEL_24:
      v8 = v9;
    }
    while ( v9 < v7 );
  }
  return (unsigned int)v3;
}
