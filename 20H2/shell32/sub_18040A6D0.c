/*
 * XREFs of sub_18040A6D0 @ 0x18040A6D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18040A2A0 @ 0x18040A2A0 (sub_18040A2A0.c)
 */

void __fastcall sub_18040A6D0(DirectUI::Element *a1, int a2, int a3)
{
  const struct tagSIZE *DesiredSize; // rax
  int cx; // ecx
  int cy; // eax
  int v9; // r8d
  int v10; // edx
  struct DirectUI::Element *v11; // [rsp+20h] [rbp-30h] BYREF
  int v12; // [rsp+28h] [rbp-28h]
  int v13; // [rsp+2Ch] [rbp-24h]
  int v14; // [rsp+30h] [rbp-20h]
  int v15; // [rsp+34h] [rbp-1Ch]
  WCHAR pszPath[2]; // [rsp+38h] [rbp-18h] BYREF
  int v17; // [rsp+3Ch] [rbp-14h]

  if ( a2 > 0 && a3 > 0 && (int)sub_18040A2A0(a1, &v11) >= 0 )
  {
    DesiredSize = DirectUI::Element::GetDesiredSize(v11);
    cx = DesiredSize->cx;
    if ( DesiredSize->cx > 0 )
    {
      cy = DesiredSize->cy;
      if ( cy > 0 )
      {
        if ( *((_DWORD *)a1 + 73) == -1 )
        {
          v12 = 0;
          v13 = 0;
          v14 = cx;
          v15 = cy;
          *(_DWORD *)pszPath = a2;
          v17 = a3;
          PathAddBackslashW_0(pszPath);
          DirectUI::Element::_UpdateLayoutPosition(v11, v12, v13);
          v9 = v15 - v13;
          v10 = v14 - v12;
        }
        else
        {
          v9 = cy;
          v10 = cx;
        }
        DirectUI::Element::_UpdateLayoutSize(v11, v10, v9);
      }
    }
  }
}
