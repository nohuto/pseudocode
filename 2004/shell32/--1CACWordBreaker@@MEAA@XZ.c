/*
 * XREFs of ??1CACWordBreaker@@MEAA@XZ @ 0x18049A250
 * Callers:
 *     ??_ECACWordBreaker@@MEAAPEAXI@Z @ 0x1803ACFF0 (--_ECACWordBreaker@@MEAAPEAXI@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x18009A090 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800A50F0 (DPA_Destroy.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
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
