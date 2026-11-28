/*
 * XREFs of ??3@YAXPEAX@Z_0 @ 0x1800195E6
 * Callers:
 *     ??_Eregex_error@std@@UEAAPEAXI@Z @ 0x180018E80 (--_Eregex_error@std@@UEAAPEAXI@Z.c)
 *     ??_Gtype_info@@UEAAPEAXI@Z @ 0x180019A00 (--_Gtype_info@@UEAAPEAXI@Z.c)
 *     ?_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z @ 0x18001C820 (-_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z.c)
 *     ?_Tidy@ios_base@std@@AEAAXXZ @ 0x18001C898 (-_Tidy@ios_base@std@@AEAAXXZ.c)
 *     ??_G_Locimp@locale@std@@MEAAPEAXI@Z @ 0x18001C9B0 (--_G_Locimp@locale@std@@MEAAPEAXI@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18001D8E8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     std::_dynamic_atexit_destructor_for___Fac_tidy_reg__ @ 0x1800A6D90 (std--_dynamic_atexit_destructor_for___Fac_tidy_reg__.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall operator delete(void *a1)
{
  __imp_??3@YAXPEAX@Z(a1);
}
