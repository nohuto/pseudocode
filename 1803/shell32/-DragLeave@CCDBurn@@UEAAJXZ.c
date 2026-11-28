/*
 * XREFs of ?DragLeave@CCDBurn@@UEAAJXZ @ 0x180164D50
 * Callers:
 *     ?Drop@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180164EB0 (-Drop@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCDBurn::DragLeave(CCDBurn *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 79);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 40LL))(v1);
  else
    return 2147500037LL;
}
