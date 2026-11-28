/*
 * XREFs of ?__ArrayUnwind@@YAXPEAX_KHP6AX0@Z@Z @ 0x1800EE91C
 * Callers:
 *     ??_M@YAXPEAX_KHP6AX0@Z@Z @ 0x1800EE8B4 (--_M@YAXPEAX_KHP6AX0@Z@Z.c)
 *     ??_L@YAXPEAX_KHP6AX0@Z2@Z @ 0x1800F0170 (--_L@YAXPEAX_KHP6AX0@Z2@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall __ArrayUnwind(char *ptr, unsigned __int64 size, int count, void (__fastcall *pDtor)(void *))
{
  while ( --count >= 0 )
  {
    ptr -= size;
    pDtor(ptr);
  }
}
