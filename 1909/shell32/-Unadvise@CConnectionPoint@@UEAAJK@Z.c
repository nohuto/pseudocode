/*
 * XREFs of ?Unadvise@CConnectionPoint@@UEAAJK@Z @ 0x18006CFA0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CConnectionPoint::Unadvise(CConnectionPoint *this, unsigned int a2)
{
  __int64 v2; // rsi
  __int64 v4; // rdi
  __int64 v6; // [rsp+50h] [rbp+18h] BYREF

  v2 = a2;
  if ( !a2 )
    return 0LL;
  if ( a2 - 1 < *((_DWORD *)this + 5) )
  {
    v4 = 16LL * (a2 - 1);
    if ( *(_QWORD *)(v4 + *((_QWORD *)this + 1)) )
    {
      if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 3))(
             *((_QWORD *)this + 3),
             &GUID_aaac9640_1252_11d0_89a9_00a0c9054129,
             &v6) >= 0 )
      {
        (*(void (__fastcall **)(__int64, char *, _QWORD, __int64))(*(_QWORD *)v6 + 32LL))(
          v6,
          (char *)this + 32,
          (unsigned int)(*((_DWORD *)this + 4) - 1),
          v2);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      SafeRelease<IItemCollection>((__int64 *)(v4 + *((_QWORD *)this + 1)));
      *(_QWORD *)(v4 + *((_QWORD *)this + 1) + 8) = 0LL;
      --*((_DWORD *)this + 4);
      return 0LL;
    }
  }
  return 2147746304LL;
}
