/*
 * XREFs of ??3@YAXPEAX@Z_0 @ 0x1802392A6
 * Callers:
 *     ??_Eregex_error@std@@UEAAPEAXI@Z @ 0x180238B40 (--_Eregex_error@std@@UEAAPEAXI@Z.c)
 *     ??_Gtype_info@@UEAAPEAXI@Z @ 0x1802396C0 (--_Gtype_info@@UEAAPEAXI@Z.c)
 *     ?_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z @ 0x18023C2F8 (-_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z.c)
 *     ?_Tidy@ios_base@std@@AEAAXXZ @ 0x18023C370 (-_Tidy@ios_base@std@@AEAAXXZ.c)
 *     ??_G_Locimp@locale@std@@MEAAPEAXI@Z @ 0x18023C480 (--_G_Locimp@locale@std@@MEAAPEAXI@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18023D394 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     std::_dynamic_atexit_destructor_for___Fac_tidy_reg__ @ 0x180260580 (std--_dynamic_atexit_destructor_for___Fac_tidy_reg__.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall operator delete(void *a1)
{
  __imp_??3@YAXPEAX@Z(a1);
}
