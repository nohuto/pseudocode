/*
 * XREFs of ??1CACWordBreaker@@MEAA@XZ @ 0x180472F54
 * Callers:
 *     ??_ECACWordBreaker@@MEAAPEAXI@Z @ 0x18037A020 (--_ECACWordBreaker@@MEAAPEAXI@Z.c)
 * Callees:
 *     DPA_Destroy @ 0x18004AC10 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x18008E9E0 (DPA_DestroyCallback.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CACWordBreaker::~CACWordBreaker(CACWordBreaker *this)
{
  struct _DPA *v2; // rcx
  __int64 v3; // rcx

  *(_QWORD *)this = &CACWordBreaker::`vftable';
  v2 = (struct _DPA *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
    *((_QWORD *)this + 3) = 0LL;
  }
  v3 = *((_QWORD *)this + 2);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
}
