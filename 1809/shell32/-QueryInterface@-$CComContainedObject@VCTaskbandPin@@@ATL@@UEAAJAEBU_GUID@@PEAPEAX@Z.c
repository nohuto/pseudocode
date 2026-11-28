/*
 * XREFs of ?QueryInterface@?$CComContainedObject@VCTaskbandPin@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180373570
 * Callers:
 *     ?QueryInterface@?$CComContainedObject@VCTaskbandPin@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180129240 (-QueryInterface@-$CComContainedObject@VCTaskbandPin@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCTaskbandPin@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180129250 (-QueryInterface@-$CComContainedObject@VCTaskbandPin@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCTaskbandPin@@@ATL@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180129260 (-QueryInterface@-$CComContainedObject@VCTaskbandPin@@@ATL@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCTaskbandPin@@@ATL@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180129270 (-QueryInterface@-$CComContainedObject@VCTaskbandPin@@@ATL@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCTaskbandPin@@@ATL@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180129280 (-QueryInterface@-$CComContainedObject@VCTaskbandPin@@@ATL@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCTaskbandPin@@@ATL@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180129290 (-QueryInterface@-$CComContainedObject@VCTaskbandPin@@@ATL@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCTaskbandPin@@@ATL@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801292A0 (-QueryInterface@-$CComContainedObject@VCTaskbandPin@@@ATL@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::CComContainedObject<CTaskbandPin>::QueryInterface(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 result; // rax
  __int64 v7; // rsi
  unsigned int v8; // edi
  _QWORD *v9; // rsi
  _DWORD *v10; // rbp
  int v11; // eax
  __int64 v12; // rbx

  result = (***(__int64 (__fastcall ****)(_QWORD))(a1 + 64))(*(_QWORD *)(a1 + 64));
  if ( (int)result >= 0 )
    return result;
  v7 = a1 + 16;
  if ( a1 + 16 == *(_QWORD *)(a1 + 64) )
    return result;
  if ( !a3 )
    return (unsigned int)-2147467261;
  v8 = 0;
  *a3 = 0LL;
  if ( !*a2 && !a2[1] && a2[2] == 192 && a2[3] == 1174405120 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(a1 + 16);
    *a3 = v7;
    return v8;
  }
  v9 = &unk_180584320;
  while ( 1 )
  {
    v10 = (_DWORD *)*(v9 - 2);
    if ( v10 && (*v10 != *a2 || v10[1] != a2[1] || v10[2] != a2[2] || v10[3] != a2[3]) )
      goto LABEL_20;
    if ( *v9 == 1LL )
      break;
    v11 = ((__int64 (__fastcall *)(__int64, _DWORD *, _QWORD *, _QWORD))*v9)(a1, a2, a3, *(v9 - 1));
    if ( !v11 || v10 && v11 < 0 )
      return (unsigned int)v11;
LABEL_20:
    v9 += 3;
    if ( !*v9 )
      return (unsigned int)-2147467262;
  }
  v12 = a1 + *(v9 - 1);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
  *a3 = v12;
  return v8;
}
