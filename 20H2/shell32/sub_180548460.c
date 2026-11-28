/*
 * XREFs of sub_180548460 @ 0x180548460
 * Callers:
 *     sub_1805475A0 @ 0x1805475A0 (sub_1805475A0.c)
 *     sub_1805488B0 @ 0x1805488B0 (sub_1805488B0.c)
 *     sub_180549480 @ 0x180549480 (sub_180549480.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180548460(__int64 a1, unsigned __int8 a2)
{
  __int64 result; // rax
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rcx

  v4 = a2;
  if ( (*(_DWORD *)(a1 + 120) & 0x20000) == 0 && (*(_BYTE *)(a1 + 120) & 1) != 0 )
  {
    result = *(_QWORD *)(a1 + 40);
    v5 = *(_QWORD *)(result + 272);
    if ( v5 )
    {
      result = byte_18064E8E8[3 * *(unsigned __int8 *)(v5 + 8) + v4];
      *(_BYTE *)(v5 + 8) = result;
      if ( (_DWORD)result == 10 )
      {
        KillTimer(*(HWND *)(a1 + 16), 0x8008uLL);
        v6 = *(_QWORD *)(a1 + 40);
        if ( (*(_BYTE *)(v6 + 336) & 0x10) != 0 )
          IUnknown_QueryServiceExec(*(_QWORD *)(v6 + 312), &SID_SMenuBandChild, &stru_1805FAF98, 20LL, 0, 0LL, 0LL);
        else
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 232LL))(a1, 1LL);
        result = *(_QWORD *)(a1 + 40);
        *(_BYTE *)(*(_QWORD *)(result + 272) + 8LL) = 0;
      }
      else if ( (_DWORD)result == 11 )
      {
        KillTimer(*(HWND *)(a1 + 16), 0x8008uLL);
        return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 336LL))(a1);
      }
    }
  }
  return result;
}
