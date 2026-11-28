/*
 * XREFs of ?Exec@CQuickLinks@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18050E130
 * Callers:
 *     <none>
 * Callees:
 *     ?Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180506FF0 (-Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?_SaveOrderStream@CQuickLinks@@EEAAJXZ @ 0x18050ED40 (-_SaveOrderStream@CQuickLinks@@EEAAJXZ.c)
 */

__int64 __fastcall CQuickLinks::Exec(
        CQuickLinks *this,
        const struct _GUID *a2,
        int a3,
        __int64 a4,
        struct tagVARIANT *a5,
        struct tagVARIANT *a6)
{
  int v6; // eax
  unsigned int v7; // r14d
  __int64 v11; // r10
  __int64 v13; // rcx
  unsigned int v14; // ebp

  v6 = 0;
  v7 = a4;
  if ( !a2 )
    return (unsigned int)CISFBand::Exec(this, a2, a3, v7, a5, a6);
  v11 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&CLSID_QuickLinks.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&CLSID_QuickLinks.Data1 )
    v11 = *(_QWORD *)a2->Data4 - *(_QWORD *)CLSID_QuickLinks.Data4;
  if ( v11 )
  {
    v13 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&CLSID_ISFBand.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&CLSID_ISFBand.Data1 )
      v13 = *(_QWORD *)a2->Data4 - *(_QWORD *)CLSID_ISFBand.Data4;
    if ( !v13 && a3 == 5 )
    {
      v14 = CISFBand::Exec(this, a2, 5, a4, a5, a6);
      CQuickLinks::_SaveOrderStream((CQuickLinks *)((char *)this + 64));
      if ( v14 != 1 )
        return v14;
    }
    return (unsigned int)CISFBand::Exec(this, a2, a3, v7, a5, a6);
  }
  if ( a3 != 1 )
    return 2147746048LL;
  *((_DWORD *)this + 128) &= ~2u;
  if ( (_DWORD)a4 == 1 )
    v6 = 2;
  *((_DWORD *)this + 128) |= v6;
  return 0LL;
}
