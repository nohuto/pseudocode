/*
 * XREFs of McTemplateU0qzqz @ 0x18014325C
 * Callers:
 *     _lambda_eed7faf7d248ffcf31c7f215d6e45025_::operator() @ 0x180139C80 (_lambda_eed7faf7d248ffcf31c7f215d6e45025_--operator().c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_de82a43851f6fb6b9836e81bf7962dd7___::Run @ 0x180140800 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_de82a43851f6fb6b9836e81bf7962dd7___--Run.c)
 * Callees:
 *     McGenEventWriteUM @ 0x180041AE8 (McGenEventWriteUM.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qzqz(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        int a3,
        const wchar_t *a4,
        char a5,
        const wchar_t *a6)
{
  __int64 v6; // rax
  int v8; // r8d
  __int64 v9; // rcx
  int v10; // edx
  const wchar_t *v11; // rcx
  bool v12; // zf
  _BYTE v14[16]; // [rsp+20h] [rbp-60h] BYREF
  int *v15; // [rsp+30h] [rbp-50h]
  __int64 v16; // [rsp+38h] [rbp-48h]
  const wchar_t *v17; // [rsp+40h] [rbp-40h]
  int v18; // [rsp+48h] [rbp-38h]
  int v19; // [rsp+4Ch] [rbp-34h]
  char *v20; // [rsp+50h] [rbp-30h]
  __int64 v21; // [rsp+58h] [rbp-28h]
  const wchar_t *v22; // [rsp+60h] [rbp-20h]
  int v23; // [rsp+68h] [rbp-18h]
  int v24; // [rsp+6Ch] [rbp-14h]
  int v25; // [rsp+A0h] [rbp+20h] BYREF

  v25 = a3;
  v16 = 4LL;
  v15 = &v25;
  v6 = -1LL;
  v8 = 10;
  if ( a4 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a4[v9] );
    v10 = 2 * v9 + 2;
  }
  else
  {
    v10 = 10;
  }
  v18 = v10;
  v20 = &a5;
  v11 = a6;
  if ( !a4 )
    a4 = L"NULL";
  v19 = 0;
  v17 = a4;
  v21 = 4LL;
  v12 = a6 == 0LL;
  if ( a6 )
  {
    do
      ++v6;
    while ( a6[v6] );
    v8 = 2 * v6 + 2;
    v12 = a6 == 0LL;
  }
  if ( v12 )
    v11 = L"NULL";
  v23 = v8;
  v22 = v11;
  v24 = 0;
  return McGenEventWriteUM(MICROSOFT_TWINUI_PUBLISHER_Context, a2, 5u, (_EVENT_DATA_DESCRIPTOR *)v14);
}
