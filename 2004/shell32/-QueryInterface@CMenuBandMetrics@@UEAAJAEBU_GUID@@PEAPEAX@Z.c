/*
 * XREFs of ?QueryInterface@CMenuBandMetrics@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18053A710
 * Callers:
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18009FFC0 (-Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuBandMetrics::QueryInterface(CMenuBandMetrics *this, const struct _GUID *a2, void **a3)
{
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 result; // rax

  v3 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IUnknown.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IUnknown.Data1 )
    v3 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IUnknown.Data4;
  if ( !v3 )
    goto LABEL_8;
  v4 = *(_QWORD *)&a2->Data1 - 0x11D30CC0AD35F50ALL;
  if ( *(_QWORD *)&a2->Data1 == 0x11D30CC0AD35F50ALL )
    v4 = *(_QWORD *)a2->Data4 + 0x661571B03FFFD252LL;
  if ( v4 )
  {
    *a3 = 0LL;
    return 2147500037LL;
  }
  else
  {
LABEL_8:
    *a3 = this;
    result = 0LL;
    ++*((_DWORD *)this + 29);
  }
  return result;
}
