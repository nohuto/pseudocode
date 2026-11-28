/*
 * XREFs of ?QueryInterface@?$CComContainedObject@VCTaskbandPin@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180310550
 * Callers:
 *     ?QueryInterface@?$CComContainedObject@VCTaskbandPin@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F2BF0 (-QueryInterface@-$CComContainedObject@VCTaskbandPin@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCTaskbandPin@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F2C00 (-QueryInterface@-$CComContainedObject@VCTaskbandPin@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCTaskbandPin@@@ATL@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F2C10 (-QueryInterface@-$CComContainedObject@VCTaskbandPin@@@ATL@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCTaskbandPin@@@ATL@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F2C20 (-QueryInterface@-$CComContainedObject@VCTaskbandPin@@@ATL@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCTaskbandPin@@@ATL@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F2C30 (-QueryInterface@-$CComContainedObject@VCTaskbandPin@@@ATL@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCTaskbandPin@@@ATL@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F2C40 (-QueryInterface@-$CComContainedObject@VCTaskbandPin@@@ATL@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18002BE40 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?InlineIsEqualUnknown@ATL@@YAHAEBU_GUID@@@Z @ 0x1802885A8 (-InlineIsEqualUnknown@ATL@@YAHAEBU_GUID@@@Z.c)
 */

__int64 __fastcall ATL::CComContainedObject<CTaskbandPin>::QueryInterface(__int64 a1, const GUID *a2, _QWORD *a3)
{
  __int64 result; // rax
  __int64 v7; // rbx
  unsigned int v8; // edi
  _QWORD *v9; // rbx
  __int64 v10; // rbp
  int v11; // eax
  __int64 v12; // rbx

  result = (***(__int64 (__fastcall ****)(_QWORD))(a1 + 56))(*(_QWORD *)(a1 + 56));
  if ( (int)result >= 0 )
    return result;
  v7 = a1 + 16;
  if ( a1 + 16 == *(_QWORD *)(a1 + 56) )
    return result;
  if ( !a3 )
    return (unsigned int)-2147467261;
  v8 = 0;
  *a3 = 0LL;
  if ( ATL::InlineIsEqualUnknown(a2) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(a1 + 16);
    *a3 = v7;
    return v8;
  }
  v9 = &unk_180519DE0;
  while ( 1 )
  {
    v10 = *(v9 - 2);
    if ( v10 && !InlineIsEqualGUID((const GUID *)*(v9 - 2), a2) )
      goto LABEL_14;
    if ( *v9 == 1LL )
      break;
    v11 = ((__int64 (__fastcall *)(__int64, const GUID *, _QWORD *, _QWORD))*v9)(a1, a2, a3, *(v9 - 1));
    if ( !v11 || v10 && v11 < 0 )
      return (unsigned int)v11;
LABEL_14:
    v9 += 3;
    if ( !*v9 )
      return (unsigned int)-2147467262;
  }
  v12 = a1 + *(v9 - 1);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
  *a3 = v12;
  return v8;
}
