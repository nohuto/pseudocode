/*
 * XREFs of ??1CDelegateAccessibleImpl@@MEAA@XZ @ 0x1800D011C
 * Callers:
 *     ??1CAutoComplete@@MEAA@XZ @ 0x1800CEDBC (--1CAutoComplete@@MEAA@XZ.c)
 *     ??_ECDelegateAccessibleImpl@@MEAAPEAXI@Z @ 0x18047E7E0 (--_ECDelegateAccessibleImpl@@MEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDelegateAccessibleImpl::~CDelegateAccessibleImpl(CDelegateAccessibleImpl *this)
{
  __int64 v1; // rcx

  *(_QWORD *)this = &CDelegateAccessibleImpl::`vftable';
  v1 = *((_QWORD *)this + 1);
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
}
