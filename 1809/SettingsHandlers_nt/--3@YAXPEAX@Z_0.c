/*
 * XREFs of ??3@YAXPEAX@Z_0 @ 0x180019186
 * Callers:
 *     ??_Glength_error@std@@UEAAPEAXI@Z @ 0x180018AF0 (--_Glength_error@std@@UEAAPEAXI@Z.c)
 *     ??_Gtype_info@@UEAAPEAXI@Z @ 0x1800195A0 (--_Gtype_info@@UEAAPEAXI@Z.c)
 *     ?_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z @ 0x18001C434 (-_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z.c)
 *     ?_Tidy@ios_base@std@@AEAAXXZ @ 0x18001C4AC (-_Tidy@ios_base@std@@AEAAXXZ.c)
 *     ??_G_Locimp@locale@std@@MEAAPEAXI@Z @ 0x18001C5C0 (--_G_Locimp@locale@std@@MEAAPEAXI@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18001D228 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     std::_dynamic_atexit_destructor_for___Fac_tidy_reg__ @ 0x18008D180 (std--_dynamic_atexit_destructor_for___Fac_tidy_reg__.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall operator delete(void *a1)
{
  __imp_??3@YAXPEAX@Z(a1);
}
