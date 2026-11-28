/*
 * XREFs of ?EnumElements@CSFStorage@@UEAAJKPEAXKPEAPEAUIEnumSTATSTG@@@Z @ 0x18045C820
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSFStorage::EnumElements(
        CSFStorage *this,
        __int64 a2,
        void *a3,
        __int64 a4,
        struct IEnumSTATSTG **a5)
{
  struct IEnumSTATSTG *v6; // rax
  struct IEnumSTATSTG *v7; // rbx

  v6 = (struct IEnumSTATSTG *)operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    v6[3].lpVtbl = 0LL;
    v6[2].lpVtbl = (struct IEnumSTATSTGVtbl *)((char *)this - 8);
    v6->lpVtbl = (struct IEnumSTATSTGVtbl *)&CSFStorageEnum::`vftable';
    LODWORD(v6[1].lpVtbl) = 1;
    (*(void (__fastcall **)(char *))(*((_QWORD *)this - 1) + 8LL))((char *)this - 8);
  }
  else
  {
    v7 = 0LL;
  }
  *a5 = v7;
  return v7 == 0LL ? 0x8007000E : 0;
}
