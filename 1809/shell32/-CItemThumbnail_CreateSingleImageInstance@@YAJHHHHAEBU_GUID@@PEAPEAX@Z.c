/*
 * XREFs of ?CItemThumbnail_CreateSingleImageInstance@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x1802B4540
 * Callers:
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x180229300 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z.c)
 * Callees:
 *     ?CItemThumbnail_CreateInstance@@YAJHHHHHAEBU_GUID@@PEAPEAX@Z @ 0x1802B444C (-CItemThumbnail_CreateInstance@@YAJHHHHHAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CItemThumbnail_CreateSingleImageInstance(
        int a1,
        __int64 a2,
        __int64 a3,
        int a4,
        const struct _GUID *a5,
        void **ppv)
{
  float v6; // xmm0_4
  int v7; // r11d
  __int64 v8; // rdx
  const struct _GUID *v10; // [rsp+28h] [rbp-20h]

  v6 = (float)a1 * 0.00390625;
  v7 = (int)(float)(v6 * 7.0);
  v8 = (unsigned int)(a1 - (a4 - 1) * (int)(float)(v6 * 9.0));
  if ( a1 - (a4 - 1) * v7 <= (int)v8 )
    v7 = (int)(float)(v6 * 9.0);
  return CItemThumbnail_CreateInstance(a1 - (a4 - 1) * v7, v8, (unsigned int)(int)(float)(v6 * 9.0), a4, 0, v10, ppv);
}
