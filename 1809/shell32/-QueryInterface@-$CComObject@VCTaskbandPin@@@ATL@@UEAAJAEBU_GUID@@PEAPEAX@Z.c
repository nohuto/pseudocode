/*
 * XREFs of ?QueryInterface@?$CComObject@VCTaskbandPin@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C3860
 * Callers:
 *     ?QueryInterface@?$CComObject@VCTaskbandPin@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801292B0 (-QueryInterface@-$CComObject@VCTaskbandPin@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCTaskbandPin@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801292C0 (-QueryInterface@-$CComObject@VCTaskbandPin@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCTaskbandPin@@@ATL@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801292D0 (-QueryInterface@-$CComObject@VCTaskbandPin@@@ATL@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCTaskbandPin@@@ATL@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801292E0 (-QueryInterface@-$CComObject@VCTaskbandPin@@@ATL@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCTaskbandPin@@@ATL@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801292F0 (-QueryInterface@-$CComObject@VCTaskbandPin@@@ATL@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCTaskbandPin@@@ATL@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180129300 (-QueryInterface@-$CComObject@VCTaskbandPin@@@ATL@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCTaskbandPin@@@ATL@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180129310 (-QueryInterface@-$CComObject@VCTaskbandPin@@@ATL@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::CComObject<CTaskbandPin>::QueryInterface(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _QWORD *v6; // rdi
  _DWORD *v7; // rbx
  __int64 v8; // rbx
  __int64 result; // rax
  __int64 v10; // rbx

  if ( !a1 )
    return 2147942487LL;
  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  if ( *a2 || a2[1] || a2[2] != 192 || a2[3] != 1174405120 )
  {
    v6 = &unk_180584320;
    do
    {
      v7 = (_DWORD *)*(v6 - 2);
      if ( !v7 || *v7 == *a2 && v7[1] == a2[1] && v7[2] == a2[2] && v7[3] == a2[3] )
      {
        if ( *v6 == 1LL )
        {
          v8 = a1 + *(v6 - 1);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
          result = 0LL;
          *a3 = v8;
          return result;
        }
        result = ((__int64 (__fastcall *)(__int64, _DWORD *, _QWORD *, _QWORD))*v6)(a1, a2, a3, *(v6 - 1));
        if ( !(_DWORD)result || v7 && (int)result < 0 )
          return result;
      }
      v6 += 3;
    }
    while ( *v6 );
    return 2147500034LL;
  }
  else
  {
    v10 = a1 + 16;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 16) + 8LL))(a1 + 16);
    result = 0LL;
    *a3 = v10;
  }
  return result;
}
