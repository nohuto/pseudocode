/*
 * XREFs of ?SetColumnPropertyList@CTopViewDescription@@UEAAJPEAUIPropertyDescriptionList@@@Z @ 0x1801E5FE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_StringFromPropertyDescriptionList@CTopViewDescription@@AEAAJPEAUIPropertyDescriptionList@@PEAPEAG@Z @ 0x1801E6DE0 (-_StringFromPropertyDescriptionList@CTopViewDescription@@AEAAJPEAUIPropertyDescriptionList@@PEAP.c)
 *     ?_WriteBack@CTopViewDescription@@AEAAJH@Z @ 0x1801E7284 (-_WriteBack@CTopViewDescription@@AEAAJH@Z.c)
 */

__int64 __fastcall CTopViewDescription::SetColumnPropertyList(
        CTopViewDescription *this,
        struct IPropertyDescriptionList *a2)
{
  __int64 result; // rax
  unsigned __int16 *v4; // [rsp+40h] [rbp+18h] BYREF

  result = CTopViewDescription::_StringFromPropertyDescriptionList(this, a2, &v4);
  if ( (int)result >= 0 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 4);
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 151);
    CoTaskMemFree(*((LPVOID *)this + 149));
    *((_QWORD *)this + 149) = v4;
    ReleaseSRWLockExclusive((PSRWLOCK)this + 4);
    return CTopViewDescription::_WriteBack(this, 1);
  }
  return result;
}
