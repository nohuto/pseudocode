/*
 * XREFs of McTemplateU0zzq @ 0x180143AE4
 * Callers:
 *     _lambda_0b443151e61c74dbec9dfa5208551fe5_::operator() @ 0x180137D84 (_lambda_0b443151e61c74dbec9dfa5208551fe5_--operator().c)
 *     _lambda_2c59f72deb149bf033fc0d2248dbb1a7_::operator() @ 0x1801382C8 (_lambda_2c59f72deb149bf033fc0d2248dbb1a7_--operator().c)
 *     _lambda_3e6bc00b6a5d82841253bd66417a0d24_::operator() @ 0x1801384F4 (_lambda_3e6bc00b6a5d82841253bd66417a0d24_--operator().c)
 *     _lambda_79e8d160c3b989b0313d8bc8ba4820dc_::operator() @ 0x1801389DC (_lambda_79e8d160c3b989b0313d8bc8ba4820dc_--operator().c)
 *     _lambda_a639ff60e016bd27e5c29d5f7c82580f_::operator() @ 0x1801391B4 (_lambda_a639ff60e016bd27e5c29d5f7c82580f_--operator().c)
 *     _lambda_d4fcd23e0c587eb5cd7d984aa59e0b3f_::operator() @ 0x1801397C0 (_lambda_d4fcd23e0c587eb5cd7d984aa59e0b3f_--operator().c)
 *     _lambda_fa269e3fb10cf8a24f3b5e8d06d1bb5e_::operator() @ 0x180139D18 (_lambda_fa269e3fb10cf8a24f3b5e8d06d1bb5e_--operator().c)
 *     ?PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z @ 0x1801493EC (-PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z.c)
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x180155B08 (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x180155DF0 (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 * Callees:
 *     McGenEventWriteUM @ 0x180041AE8 (McGenEventWriteUM.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0zzq(__int64 a1, const EVENT_DESCRIPTOR *a2, const wchar_t *a3, const wchar_t *a4, char a5)
{
  __int64 v5; // rax
  int v7; // r10d
  __int64 v8; // rcx
  int v9; // edx
  bool v10; // zf
  _BYTE v12[16]; // [rsp+20h] [rbp-58h] BYREF
  const wchar_t *v13; // [rsp+30h] [rbp-48h]
  int v14; // [rsp+38h] [rbp-40h]
  int v15; // [rsp+3Ch] [rbp-3Ch]
  const wchar_t *v16; // [rsp+40h] [rbp-38h]
  int v17; // [rsp+48h] [rbp-30h]
  int v18; // [rsp+4Ch] [rbp-2Ch]
  char *v19; // [rsp+50h] [rbp-28h]
  __int64 v20; // [rsp+58h] [rbp-20h]

  v5 = -1LL;
  v7 = 10;
  if ( a3 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a3[v8] );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v9 = 10;
  }
  v14 = v9;
  v15 = 0;
  if ( !a3 )
    a3 = L"NULL";
  v13 = a3;
  v10 = a4 == 0LL;
  if ( a4 )
  {
    do
      ++v5;
    while ( a4[v5] );
    v7 = 2 * v5 + 2;
    v10 = a4 == 0LL;
  }
  if ( v10 )
    a4 = L"NULL";
  v17 = v7;
  v16 = a4;
  v18 = 0;
  v19 = &a5;
  v20 = 4LL;
  return McGenEventWriteUM(MICROSOFT_TWINUI_PUBLISHER_Context, a2, 4u, (_EVENT_DATA_DESCRIPTOR *)v12);
}
