/*
 * XREFs of sub_1800D5178 @ 0x1800D5178
 * Callers:
 *     sub_1800113AC @ 0x1800113AC (sub_1800113AC.c)
 *     sub_180028BC0 @ 0x180028BC0 (sub_180028BC0.c)
 *     sub_1800D3650 @ 0x1800D3650 (sub_1800D3650.c)
 *     sub_1801D93C0 @ 0x1801D93C0 (sub_1801D93C0.c)
 *     sub_18033CFB8 @ 0x18033CFB8 (sub_18033CFB8.c)
 *     sub_18035DFA0 @ 0x18035DFA0 (sub_18035DFA0.c)
 *     sub_1804097B0 @ 0x1804097B0 (sub_1804097B0.c)
 *     sub_180409900 @ 0x180409900 (sub_180409900.c)
 *     sub_18040B710 @ 0x18040B710 (sub_18040B710.c)
 *     sub_18040D160 @ 0x18040D160 (sub_18040D160.c)
 *     sub_18040F5A0 @ 0x18040F5A0 (sub_18040F5A0.c)
 *     sub_18041052C @ 0x18041052C (sub_18041052C.c)
 *     sub_180411240 @ 0x180411240 (sub_180411240.c)
 *     sub_180411470 @ 0x180411470 (sub_180411470.c)
 *     sub_180411670 @ 0x180411670 (sub_180411670.c)
 *     sub_1804117A0 @ 0x1804117A0 (sub_1804117A0.c)
 *     sub_180425F90 @ 0x180425F90 (sub_180425F90.c)
 *     sub_1804378E8 @ 0x1804378E8 (sub_1804378E8.c)
 *     sub_18045DD20 @ 0x18045DD20 (sub_18045DD20.c)
 *     sub_18045F2F4 @ 0x18045F2F4 (sub_18045F2F4.c)
 *     sub_1804612C4 @ 0x1804612C4 (sub_1804612C4.c)
 *     sub_180467540 @ 0x180467540 (sub_180467540.c)
 *     sub_180467D40 @ 0x180467D40 (sub_180467D40.c)
 *     sub_18047DBB4 @ 0x18047DBB4 (sub_18047DBB4.c)
 *     sub_18049CAF8 @ 0x18049CAF8 (sub_18049CAF8.c)
 *     sub_1804A4850 @ 0x1804A4850 (sub_1804A4850.c)
 *     sub_1804FFA64 @ 0x1804FFA64 (sub_1804FFA64.c)
 *     sub_180500600 @ 0x180500600 (sub_180500600.c)
 *     sub_180506B70 @ 0x180506B70 (sub_180506B70.c)
 *     sub_180507E68 @ 0x180507E68 (sub_180507E68.c)
 *     sub_18051AA0C @ 0x18051AA0C (sub_18051AA0C.c)
 *     sub_1805213A0 @ 0x1805213A0 (sub_1805213A0.c)
 *     sub_180553FC0 @ 0x180553FC0 (sub_180553FC0.c)
 *     sub_180581CEC @ 0x180581CEC (sub_180581CEC.c)
 * Callees:
 *     sub_180010CE0 @ 0x180010CE0 (sub_180010CE0.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     sub_1801CAC04 @ 0x1801CAC04 (sub_1801CAC04.c)
 */

__int64 __fastcall sub_1800D5178(__int64 *a1, const IID *a2, LPVOID *a3, char a4)
{
  __int64 v5; // rbx
  unsigned int v7; // edi
  IStream *v8; // rcx
  HRESULT InterfaceAndReleaseStream; // eax
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF
  __int64 v12; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  v5 = *a1;
  v7 = -2147467259;
  if ( *a1 )
  {
    v11 = 0LL;
    if ( a4 || *(_DWORD *)(v5 + 24) != 2 )
    {
      *a1 = 0LL;
      sub_180010CE0(&v11, v5);
      v5 = v11;
    }
    else
    {
      v12 = v5;
      sub_180021C14(&v12);
      v12 = 0LL;
      v11 = v5;
      sub_18001DEC0(&v12);
    }
    *a3 = 0LL;
    if ( *(_DWORD *)(v5 + 24) == 2 )
    {
      if ( !*(_QWORD *)(v5 + 32) )
      {
        v7 = -2147024809;
        goto LABEL_7;
      }
      InterfaceAndReleaseStream = sub_1801CAC04(v5 + 32, a2, a3);
    }
    else
    {
      v8 = *(IStream **)(v5 + 16);
      *(_QWORD *)(v5 + 16) = 0LL;
      InterfaceAndReleaseStream = CoGetInterfaceAndReleaseStream(v8, a2, a3);
    }
    v7 = InterfaceAndReleaseStream;
LABEL_7:
    sub_18001DEC0(&v11);
  }
  return v7;
}
