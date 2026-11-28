/*
 * XREFs of ?ControlQueryInterface@?$CComControl@VCShellFolderViewOC@@V?$CWindowImpl@VCShellFolderViewOC@@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@3@@ATL@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804CD280
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::CComControl<CShellFolderViewOC,ATL::CWindowImpl<CShellFolderViewOC,ATL::CWindow,ATL::CWinTraits<1442840576,0>>>::ControlQueryInterface(
        __int64 a1,
        _DWORD *a2,
        __int64 *a3)
{
  __int64 v3; // rax
  __int64 v5; // rcx
  __int64 v7; // r14
  unsigned int v8; // edi
  _QWORD *v9; // rsi
  _DWORD *v10; // rcx
  int v11; // ebp
  int v12; // eax
  __int64 v13; // rbx

  v3 = a1 - 64;
  v5 = -a1;
  v7 = v3 & -(__int64)(v5 != 0);
  if ( !v7 )
    return (unsigned int)-2147024809;
  v8 = 0;
  if ( a3 )
  {
    *a3 = 0LL;
    if ( !*a2 && !a2[1] && a2[2] == 192 && a2[3] == 1174405120 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v3 & -(__int64)(v5 != 0));
      *a3 = v7;
      return v8;
    }
    v9 = &unk_1805DA1B0;
    while ( 1 )
    {
      v10 = (_DWORD *)*(v9 - 2);
      if ( v10 )
      {
        v11 = 0;
        if ( *v10 != *a2 || v10[1] != a2[1] || v10[2] != a2[2] || v10[3] != a2[3] )
          goto LABEL_20;
      }
      else
      {
        v11 = 1;
      }
      if ( *v9 == 1LL )
      {
        v13 = v7 + *(v9 - 1);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
        *a3 = v13;
        return v8;
      }
      v12 = ((__int64 (__fastcall *)(__int64, _DWORD *, __int64 *, _QWORD))*v9)(v7, a2, a3, *(v9 - 1));
      if ( !v12 || !v11 && v12 < 0 )
        return (unsigned int)v12;
LABEL_20:
      v9 += 3;
      if ( !*v9 )
        return (unsigned int)-2147467262;
    }
  }
  return (unsigned int)-2147467261;
}
