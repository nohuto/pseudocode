/*
 * XREFs of ??3@YAXPEAX@Z_0 @ 0x180018C0C
 * Callers:
 *     ??_Eregex_error@std@@UEAAPEAXI@Z @ 0x1800184E0 (--_Eregex_error@std@@UEAAPEAXI@Z.c)
 *     ??_Gtype_info@@UEAAPEAXI@Z @ 0x180018FE0 (--_Gtype_info@@UEAAPEAXI@Z.c)
 *     ?_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z @ 0x18001B5A0 (-_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z.c)
 *     ?_Tidy@ios_base@std@@AEAAXXZ @ 0x18001B610 (-_Tidy@ios_base@std@@AEAAXXZ.c)
 *     ??_G_Locimp@locale@std@@MEAAPEAXI@Z @ 0x18001B710 (--_G_Locimp@locale@std@@MEAAPEAXI@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18001C534 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     std::_dynamic_atexit_destructor_for___Fac_tidy_reg__ @ 0x180087360 (std--_dynamic_atexit_destructor_for___Fac_tidy_reg__.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall operator delete(void *a1)
{
  __imp_??3@YAXPEAX@Z(a1);
}
