/*
 * XREFs of ??1?$CTSmartPtr@GVCContainer_PolicySysFree@@@@QEAA@XZ @ 0x1800A85C4
 * Callers:
 *     _SystemSettings::DataModel::CDirectAccessListener::_SetMultisiteOverride_::_1_::dtor$1 @ 0x18024777E (_SystemSettings--DataModel--CDirectAccessListener--_SetMultisiteOverride_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CDirectAccessListener::_SetMultisiteOverride_::_1_::dtor$3 @ 0x1802477A2 (_SystemSettings--DataModel--CDirectAccessListener--_SetMultisiteOverride_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall CTSmartPtr<unsigned short,CContainer_PolicySysFree>::~CTSmartPtr<unsigned short,CContainer_PolicySysFree>(
        OLECHAR **a1)
{
  OLECHAR *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    SysFreeString(v1);
}
