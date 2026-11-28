/*
 * XREFs of ?CTopViewDescription_Create@@YAJAEBU_GUID@@00PEBG0PEAPEAX@Z @ 0x180081F5C
 * Callers:
 *     ?_LoadTopViews@CFolderTypeDescription@@AEAAJPEBGH@Z @ 0x180081CAC (-_LoadTopViews@CFolderTypeDescription@@AEAAJPEBGH@Z.c)
 * Callees:
 *     ?Release@CTopViewDescription@@UEAAKXZ @ 0x180082030 (-Release@CTopViewDescription@@UEAAKXZ.c)
 *     ?Initialize@CTopViewDescription@@QEAAJPEBG@Z @ 0x180082058 (-Initialize@CTopViewDescription@@QEAAJPEBG@Z.c)
 *     ??0CTopViewDescription@@QEAA@AEBU_GUID@@00@Z @ 0x1800825D8 (--0CTopViewDescription@@QEAA@AEBU_GUID@@00@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CTopViewDescription_Create(
        const struct _GUID *a1,
        const struct _GUID *a2,
        const struct _GUID *a3,
        const unsigned __int16 *a4,
        const struct _GUID *a5,
        void **ppv)
{
  CTopViewDescription *v10; // rax
  CTopViewDescription *v11; // rdi
  HRESULT v12; // ebx

  *ppv = 0LL;
  v10 = (CTopViewDescription *)operator new(0x508uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v10 )
    v11 = CTopViewDescription::CTopViewDescription(v10, a1, a2, a3);
  else
    v11 = 0LL;
  v12 = v11 == 0LL ? 0x8007000E : 0;
  if ( v11 )
  {
    v12 = CTopViewDescription::Initialize(v11, a4);
    if ( v12 >= 0 )
      v12 = QISearch(
              v11,
              &`CTopViewDescription::QueryInterface'::`2'::qit,
              &GUID_fe812157_522c_46cb_8d53_6efe3dce2c46,
              ppv);
    CTopViewDescription::Release(v11);
  }
  return (unsigned int)v12;
}
