/*
 * XREFs of McTemplateU0qzqq @ 0x180142FB0
 * Callers:
 *     _lambda_956f90b7fdfb440c9ea5585b648fdc01_::operator() @ 0x180138FA8 (_lambda_956f90b7fdfb440c9ea5585b648fdc01_--operator().c)
 * Callees:
 *     McGenEventWriteUM @ 0x180041AE8 (McGenEventWriteUM.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qzqq(__int64 a1, __int64 a2, int a3, const wchar_t *a4, char a5, char a6)
{
  __int64 v6; // rax
  int v7; // ecx
  _BYTE v9[16]; // [rsp+20h] [rbp-60h] BYREF
  int *v10; // [rsp+30h] [rbp-50h]
  __int64 v11; // [rsp+38h] [rbp-48h]
  const wchar_t *v12; // [rsp+40h] [rbp-40h]
  int v13; // [rsp+48h] [rbp-38h]
  int v14; // [rsp+4Ch] [rbp-34h]
  char *v15; // [rsp+50h] [rbp-30h]
  __int64 v16; // [rsp+58h] [rbp-28h]
  char *v17; // [rsp+60h] [rbp-20h]
  __int64 v18; // [rsp+68h] [rbp-18h]
  int v19; // [rsp+A0h] [rbp+20h] BYREF

  v19 = a3;
  v11 = 4LL;
  v10 = &v19;
  if ( a4 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a4[v6] );
    v7 = 2 * v6 + 2;
  }
  else
  {
    v7 = 10;
  }
  v13 = v7;
  v14 = 0;
  if ( !a4 )
    a4 = L"NULL";
  v16 = 4LL;
  v12 = a4;
  v15 = &a5;
  v18 = 4LL;
  v17 = &a6;
  return McGenEventWriteUM(
           MICROSOFT_TWINUI_PUBLISHER_Context,
           &ConnectedSearch_LogLocalLayoutEventProcessingComplete,
           5u,
           (_EVENT_DATA_DESCRIPTOR *)v9);
}
