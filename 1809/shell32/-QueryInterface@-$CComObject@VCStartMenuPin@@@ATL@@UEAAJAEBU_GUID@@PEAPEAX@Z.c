/*
 * XREFs of ?QueryInterface@?$CComObject@VCStartMenuPin@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802E3F50
 * Callers:
 *     ?QueryInterface@?$CComObject@VCStartMenuPin@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180127610 (-QueryInterface@-$CComObject@VCStartMenuPin@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCStartMenuPin@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180127620 (-QueryInterface@-$CComObject@VCStartMenuPin@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCStartMenuPin@@@ATL@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180127630 (-QueryInterface@-$CComObject@VCStartMenuPin@@@ATL@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCStartMenuPin@@@ATL@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180127640 (-QueryInterface@-$CComObject@VCStartMenuPin@@@ATL@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCStartMenuPin@@@ATL@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180127650 (-QueryInterface@-$CComObject@VCStartMenuPin@@@ATL@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCStartMenuPin@@@ATL@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180127660 (-QueryInterface@-$CComObject@VCStartMenuPin@@@ATL@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCStartMenuPin@@@ATL@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180127670 (-QueryInterface@-$CComObject@VCStartMenuPin@@@ATL@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::CComObject<CStartMenuPin>::QueryInterface(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 result; // rax
  __int64 v7; // rbx
  _QWORD *v8; // rdi
  _DWORD *v9; // rsi
  __int64 v10; // rbx

  if ( a1 )
  {
    if ( !a3 )
      return 2147500035LL;
    *a3 = 0LL;
    if ( !*a2 && !a2[1] && a2[2] == 192 && a2[3] == 1174405120 )
    {
      v7 = a1 + 104;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 104) + 8LL))(a1 + 104);
      result = 0LL;
      *a3 = v7;
      return result;
    }
    v8 = &unk_18058E470;
    while ( 1 )
    {
      v9 = (_DWORD *)*(v8 - 2);
      if ( !v9 || *v9 == *a2 && v9[1] == a2[1] && v9[2] == a2[2] && v9[3] == a2[3] )
      {
        if ( *v8 == 1LL )
        {
          v10 = a1 + *(v8 - 1);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
          result = 0LL;
          *a3 = v10;
          return result;
        }
        result = ((__int64 (__fastcall *)(__int64, _DWORD *, _QWORD *, _QWORD))*v8)(a1, a2, a3, *(v8 - 1));
        if ( !(_DWORD)result || v9 && (int)result < 0 )
          return result;
      }
      v8 += 3;
      if ( !*v8 )
        return 2147500034LL;
    }
  }
  return 2147942487LL;
}
