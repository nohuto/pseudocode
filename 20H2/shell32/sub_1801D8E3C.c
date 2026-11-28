/*
 * XREFs of sub_1801D8E3C @ 0x1801D8E3C
 * Callers:
 *     sub_1801C8920 @ 0x1801C8920 (sub_1801C8920.c)
 *     sub_1801D8F80 @ 0x1801D8F80 (sub_1801D8F80.c)
 * Callees:
 *     SHChangeNotifyRegisterThread @ 0x1800965A0 (SHChangeNotifyRegisterThread.c)
 *     sub_1800969AC @ 0x1800969AC (sub_1800969AC.c)
 *     sub_1800D6DC0 @ 0x1800D6DC0 (sub_1800D6DC0.c)
 *     sub_1800D7148 @ 0x1800D7148 (sub_1800D7148.c)
 *     sub_1801D14C0 @ 0x1801D14C0 (sub_1801D14C0.c)
 *     sub_1801D6238 @ 0x1801D6238 (sub_1801D6238.c)
 *     sub_1801D7380 @ 0x1801D7380 (sub_1801D7380.c)
 *     sub_1801D8744 @ 0x1801D8744 (sub_1801D8744.c)
 */

__int64 __fastcall sub_1801D8E3C(unsigned __int64 a1)
{
  int v2; // edi
  unsigned int v3; // esi
  HRESULT v4; // eax
  _BOOL8 v5; // rcx
  HRESULT v6; // eax
  BOOL v7; // ecx
  BOOL value; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  v3 = -2147467259;
  if ( (unsigned int)sub_1800D6DC0() )
    goto LABEL_10;
  SHChangeNotifyRegisterThread(SCNRT_ENABLE);
  if ( (unsigned int)sub_1800D7148(a1) )
  {
    sub_1801D6238(a1);
    v3 = sub_1801D7380(a1);
    if ( (int)sub_1801D14C0(a1) >= 0 )
    {
      v4 = PSPropertyBag_ReadBOOL(*(IPropertyBag **)(a1 + 688), L"Auto Close Wizard", &value);
      v5 = value;
      if ( v4 < 0 )
        v5 = 0LL;
      if ( v5 )
        sub_1800969AC(v5, 0LL, 0xBB8u);
    }
    sub_1801D8744(a1);
    v2 = 1;
    ReleaseMutex(*(HANDLE *)(a1 + 1040));
  }
  SHChangeNotifyRegisterThread(SCNRT_DISABLE);
  if ( !v2 )
  {
LABEL_10:
    v6 = PSPropertyBag_ReadBOOL(*(IPropertyBag **)(a1 + 688), L"FailSilently", &value);
    v7 = value;
    if ( v6 < 0 )
      v7 = 0;
    value = v7;
    if ( !v7 )
      ShellMessageBoxWrapW(hInstance, 0LL, 12578LL, 12560LL, 48);
  }
  return v3;
}
