/*
 * XREFs of ?GetDisplayText@CDropListControlBase@@UEAAJPEAPEAG@Z @ 0x1802BE990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDropListControlBase::GetDisplayText(CDropListControlBase *this, unsigned __int16 **a2)
{
  int v2; // eax

  v2 = *((_DWORD *)this + 72);
  if ( !v2 )
    return CPropertyControlBase::GetDisplayText(this, a2);
  if ( *((_DWORD *)this + 71) )
  {
    *((_DWORD *)this + 72) = 0;
    v2 = 0;
  }
  if ( v2 )
    return CDropListControlBase::_GetCompositeMismatch(a2);
  else
    return CPropertyControlBase::GetDisplayText(this, a2);
}
