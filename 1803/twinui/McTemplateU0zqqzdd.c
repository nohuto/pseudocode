/*
 * XREFs of McTemplateU0zqqzdd @ 0x18021B4C8
 * Callers:
 *     ?_SetErrorLocationAndLog@CBadgeXMLParser@@AEAAXPEAUIXmlReader@@J@Z @ 0x18021B3B8 (-_SetErrorLocationAndLog@CBadgeXMLParser@@AEAAXPEAUIXmlReader@@J@Z.c)
 * Callees:
 *     McGenEventWriteUM @ 0x180041AE8 (McGenEventWriteUM.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0zqqzdd(
        __int64 a1,
        __int64 a2,
        const wchar_t *a3,
        int a4,
        char a5,
        const wchar_t *a6,
        char a7,
        char a8)
{
  __int64 v8; // rax
  int v9; // edx
  __int64 v10; // rcx
  int v11; // r9d
  const wchar_t *v12; // rcx
  bool v13; // zf
  _BYTE v15[16]; // [rsp+20h] [rbp-49h] BYREF
  const wchar_t *v16; // [rsp+30h] [rbp-39h]
  int v17; // [rsp+38h] [rbp-31h]
  int v18; // [rsp+3Ch] [rbp-2Dh]
  int *v19; // [rsp+40h] [rbp-29h]
  __int64 v20; // [rsp+48h] [rbp-21h]
  char *v21; // [rsp+50h] [rbp-19h]
  __int64 v22; // [rsp+58h] [rbp-11h]
  const wchar_t *v23; // [rsp+60h] [rbp-9h]
  int v24; // [rsp+68h] [rbp-1h]
  int v25; // [rsp+6Ch] [rbp+3h]
  char *v26; // [rsp+70h] [rbp+7h]
  __int64 v27; // [rsp+78h] [rbp+Fh]
  char *v28; // [rsp+80h] [rbp+17h]
  __int64 v29; // [rsp+88h] [rbp+1Fh]
  int v30; // [rsp+C8h] [rbp+5Fh] BYREF

  v30 = a4;
  v8 = -1LL;
  v9 = 10;
  if ( a3 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( a3[v10] );
    v11 = 2 * v10 + 2;
  }
  else
  {
    v11 = 10;
  }
  v17 = v11;
  v19 = &v30;
  v18 = 0;
  v21 = &a5;
  v12 = a6;
  if ( !a3 )
    a3 = L"NULL";
  v20 = 4LL;
  v16 = a3;
  v22 = 4LL;
  v13 = a6 == 0LL;
  if ( a6 )
  {
    do
      ++v8;
    while ( a6[v8] );
    v9 = 2 * v8 + 2;
    v13 = a6 == 0LL;
  }
  if ( v13 )
    v12 = L"NULL";
  v24 = v9;
  v23 = v12;
  v26 = &a7;
  v25 = 0;
  v28 = &a8;
  v27 = 4LL;
  v29 = 4LL;
  return McGenEventWriteUM(
           MICROSOFT_TWINUI_PUBLISHER_Context,
           &ImmersiveShell_Badge_ParseXML_Error,
           7u,
           (_EVENT_DATA_DESCRIPTOR *)v15);
}
