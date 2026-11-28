/*
 * XREFs of ?CItemThumbnail_CreateInstance@@YAJHHHHHAEBU_GUID@@PEAPEAX@Z @ 0x1802B444C
 * Callers:
 *     ?CItemThumbnail_CreateSingleImageInstance@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x1802B4540 (-CItemThumbnail_CreateSingleImageInstance@@YAJHHHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_EnsureItemThumbnail@CThumbnailControlHost@@IEAAJXZ @ 0x1803E6220 (-_EnsureItemThumbnail@CThumbnailControlHost@@IEAAJXZ.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Initialize@CItemThumbnail@@QEAAJHHHHH@Z @ 0x1802B56C8 (-Initialize@CItemThumbnail@@QEAAJHHHHH@Z.c)
 *     ?Release@CItemThumbnail@@UEAAKXZ @ 0x1802B59A0 (-Release@CItemThumbnail@@UEAAKXZ.c)
 */

__int64 __fastcall CItemThumbnail_CreateInstance(
        int a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        const struct _GUID *a6,
        void **ppv)
{
  CItemThumbnail *v9; // rax
  int v10; // r8d
  int v11; // r9d
  CItemThumbnail *v12; // rbx
  HRESULT v13; // edi

  *ppv = 0LL;
  v9 = (CItemThumbnail *)DirectUI::HAllocAndZero((DirectUI *)0x70);
  v12 = v9;
  if ( v9 )
  {
    *((_DWORD *)v9 + 2) = 1;
    *(_QWORD *)v9 = &CItemThumbnail::`vftable';
    *((_DWORD *)v9 + 8) = 7;
    *((_QWORD *)v9 + 9) = 0LL;
    *((_QWORD *)v9 + 10) = 0LL;
    *((_QWORD *)v9 + 2) = 0LL;
    *((_QWORD *)v9 + 8) = 0LL;
    *((_DWORD *)v9 + 10) = 7;
    *((_DWORD *)v9 + 11) = 9;
  }
  else
  {
    v12 = 0LL;
  }
  v13 = v12 == 0LL ? 0x8007000E : 0;
  if ( v12 )
  {
    v13 = CItemThumbnail::Initialize(v12, a1, v10, v11, a4, a5);
    if ( v13 >= 0 )
      v13 = QISearch(v12, &stru_18057FCB0, &GUID_b8156bc6_2dd0_43ff_9f48_985a0da8dc7f, ppv);
    CItemThumbnail::Release(v12);
  }
  return (unsigned int)v13;
}
