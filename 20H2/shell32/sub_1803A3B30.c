/*
 * XREFs of sub_1803A3B30 @ 0x1803A3B30
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800B0808 @ 0x1800B0808 (sub_1800B0808.c)
 *     sub_1800BB770 @ 0x1800BB770 (sub_1800BB770.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803A3B30(__int64 a1, unsigned int a2)
{
  unsigned int v4; // esi
  int v5; // ebx
  __int64 i; // r14
  int *v7; // rcx
  int v8; // eax
  __int64 v9; // rax
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-28h] BYREF

  v4 = 1;
  if ( *(_DWORD *)(a1 + 20) != a2 )
  {
    v5 = 0;
    *(_DWORD *)(a1 + 20) = a2;
    if ( !a2 && *(_DWORD *)(a1 + 24) )
    {
      if ( SHGetKnownFolderIDList_0(&stru_180611998, 0, 0LL, &ppidl) >= 0 )
      {
        SHChangeNotify(4096, 0, ppidl, 0LL);
        CoTaskMemFree(ppidl);
      }
      *(_DWORD *)(a1 + 24) = 0;
      v4 = 0;
    }
    for ( i = 0LL; ; ++i )
    {
      v7 = *(int **)(a1 + 64);
      v8 = v7 ? *v7 : 0;
      if ( i >= v8 )
        break;
      v9 = sub_1800A7B40(v7, i);
      v4 &= -((*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 80LL))(v9, a2) != 0);
    }
    if ( !v4 )
    {
      LOBYTE(v5) = (unsigned int)sub_1800BB770(a1) != 0;
      sub_1800B0808(v5);
    }
  }
  return v4;
}
