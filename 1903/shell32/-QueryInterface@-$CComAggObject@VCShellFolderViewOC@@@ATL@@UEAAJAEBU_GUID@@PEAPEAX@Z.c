/*
 * XREFs of ?QueryInterface@?$CComAggObject@VCShellFolderViewOC@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804AA9B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?InlineIsEqualUnknown@ATL@@YAHAEBU_GUID@@@Z @ 0x1802E9CA0 (-InlineIsEqualUnknown@ATL@@YAHAEBU_GUID@@@Z.c)
 */

__int64 __fastcall ATL::CComAggObject<CShellFolderViewOC>::QueryInterface(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v6; // edi
  _DWORD *v7; // rdx
  _QWORD *v8; // r8
  __int64 v10; // r15
  _QWORD *v11; // rsi
  _DWORD *v12; // rcx
  int v13; // ebp
  int v14; // eax
  __int64 v15; // rbx

  v6 = 0;
  if ( ATL::InlineIsEqualUnknown((const struct _GUID *)a2) )
  {
    if ( v8 )
    {
      *v8 = a1;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
      return v6;
    }
    return 2147500035LL;
  }
  v10 = a1 + 16;
  if ( v10 )
  {
    if ( !a3 )
      return (unsigned int)-2147467261;
    *v8 = 0LL;
    if ( !*v7 && !v7[1] && v7[2] == 192 && v7[3] == 1174405120 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
      *a3 = v10;
      return v6;
    }
    v11 = &unk_1805B07C0;
    while ( 1 )
    {
      v12 = (_DWORD *)*(v11 - 2);
      if ( v12 )
      {
        v13 = 0;
        if ( *v12 != *(_DWORD *)a2
          || v12[1] != *(_DWORD *)(a2 + 4)
          || v12[2] != *(_DWORD *)(a2 + 8)
          || v12[3] != *(_DWORD *)(a2 + 12) )
        {
          goto LABEL_24;
        }
      }
      else
      {
        v13 = 1;
      }
      if ( *v11 == 1LL )
      {
        v15 = v10 + *(v11 - 1);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
        *a3 = v15;
        return v6;
      }
      v14 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD *, _QWORD))*v11)(v10, a2, a3, *(v11 - 1));
      if ( !v14 || !v13 && v14 < 0 )
        return (unsigned int)v14;
LABEL_24:
      v11 += 3;
      if ( !*v11 )
        return (unsigned int)-2147467262;
    }
  }
  return (unsigned int)-2147024809;
}
