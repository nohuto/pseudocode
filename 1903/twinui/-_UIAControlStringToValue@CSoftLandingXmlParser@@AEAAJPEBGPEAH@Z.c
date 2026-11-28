/*
 * XREFs of ?_UIAControlStringToValue@CSoftLandingXmlParser@@AEAAJPEBGPEAH@Z @ 0x1803E07F8
 * Callers:
 *     ?BuildQueryList@CSoftLandingXmlParser@@UEAAJPEAUIStream@@PEAUIObjectCollection@@@Z @ 0x1803DFB80 (-BuildQueryList@CSoftLandingXmlParser@@UEAAJPEAUIStream@@PEAUIObjectCollection@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

__int64 __fastcall CSoftLandingXmlParser::_UIAControlStringToValue(
        CSoftLandingXmlParser *this,
        const wchar_t *psz,
        int *pType)
{
  __m128i *v5; // rbx
  CSoftLandingXmlParser::_UIAControlStringToValue::__l2::<unnamed_type_key> control; // [rsp+30h] [rbp-D0h]
  CSoftLandingXmlParser::_UIAControlStringToValue::__l2::<unnamed_type_key> key[39]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v9; // [rsp+2B0h] [rbp+1B0h] BYREF

  key[0].type = 50000;
  key[0].psz = L"Button";
  key[1].type = 50001;
  key[1].psz = L"Calendar";
  key[2].type = 50002;
  key[2].psz = L"CheckBox";
  key[3].psz = L"ComboBox";
  key[4].psz = L"Custom";
  key[5].psz = L"DataGrid";
  key[6].psz = L"DataItem";
  key[7].psz = L"Document";
  key[8].psz = L"Edit";
  key[9].psz = L"Group";
  key[10].psz = L"Header";
  key[11].psz = L"HeaderItem";
  key[12].psz = L"Hyperlink";
  key[13].psz = L"Image";
  key[14].psz = L"List";
  key[15].psz = L"ListItem";
  key[16].psz = L"Menu";
  key[17].psz = L"MenuBar";
  key[18].psz = L"MenuItem";
  key[19].psz = L"Pane";
  key[20].psz = L"ProgressBar";
  key[21].psz = L"RadioButton";
  key[22].psz = L"ScrollBar";
  key[23].psz = L"Separator";
  key[24].psz = L"Slider";
  key[25].psz = L"Spinner";
  key[3].type = 50003;
  key[4].type = 50025;
  key[5].type = 50028;
  key[6].type = 50029;
  key[7].type = 50030;
  key[8].type = 50004;
  key[9].type = 50026;
  key[10].type = 50034;
  key[11].type = 50035;
  key[12].type = 50005;
  key[13].type = 50006;
  key[14].type = 50008;
  key[15].type = 50007;
  key[16].type = 50009;
  key[17].type = 50010;
  key[18].type = 50011;
  key[19].type = 50033;
  key[20].type = 50012;
  key[21].type = 50013;
  key[22].type = 50014;
  key[23].type = 50038;
  key[24].type = 50015;
  key[25].type = 50016;
  key[26].type = 50031;
  key[27].type = 50017;
  key[26].psz = L"SplitButton";
  v5 = (__m128i *)key;
  key[28].type = 50018;
  key[27].psz = L"StatusBar";
  key[28].psz = L"Tab";
  key[29].psz = L"TabItem";
  key[30].psz = L"Table";
  key[31].psz = L"Text";
  key[32].psz = L"Thumb";
  key[33].psz = L"TitleBar";
  key[34].psz = L"ToolBar";
  key[35].psz = L"ToolTip";
  key[36].psz = L"Tree";
  key[37].psz = L"TreeItem";
  key[38].psz = L"Window";
  key[29].type = 50019;
  key[30].type = 50036;
  key[31].type = 50020;
  key[32].type = 50027;
  key[33].type = 50037;
  key[34].type = 50021;
  key[35].type = 50022;
  key[36].type = 50023;
  key[37].type = 50024;
  key[38].type = 50032;
  while ( 1 )
  {
    control = (CSoftLandingXmlParser::_UIAControlStringToValue::__l2::<unnamed_type_key>)*v5;
    if ( CompareStringOrdinal((LPCWCH)_mm_srli_si128(*v5, 8).m128i_i64[0], -1, psz, -1, 1) == 2 )
      break;
    if ( ++v5 == (__m128i *)&v9 )
      return 2147942450LL;
  }
  *pType = control.type;
  return 0LL;
}
