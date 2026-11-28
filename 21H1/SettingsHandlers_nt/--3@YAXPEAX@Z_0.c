/*
 * XREFs of ??3@YAXPEAX@Z_0 @ 0x180235306
 * Callers:
 *     ??_Eregex_error@std@@UEAAPEAXI@Z @ 0x180234BA0 (--_Eregex_error@std@@UEAAPEAXI@Z.c)
 *     ??_Gtype_info@@UEAAPEAXI@Z @ 0x180235720 (--_Gtype_info@@UEAAPEAXI@Z.c)
 *     ?_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z @ 0x180238358 (-_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z.c)
 *     ?_Tidy@ios_base@std@@AEAAXXZ @ 0x1802383D0 (-_Tidy@ios_base@std@@AEAAXXZ.c)
 *     ??_G_Locimp@locale@std@@MEAAPEAXI@Z @ 0x1802384E0 (--_G_Locimp@locale@std@@MEAAPEAXI@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802393F4 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     std::_dynamic_atexit_destructor_for___Fac_tidy_reg__ @ 0x18025C360 (std--_dynamic_atexit_destructor_for___Fac_tidy_reg__.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall operator delete(void *a1)
{
  __imp_??3@YAXPEAX@Z(a1);
}
