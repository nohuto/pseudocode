/*
 * XREFs of sub_18053B25C @ 0x18053B25C
 * Callers:
 *     sub_1800ABE80 @ 0x1800ABE80 (sub_1800ABE80.c)
 *     sub_18053AEBC @ 0x18053AEBC (sub_18053AEBC.c)
 *     sub_18053AFA0 @ 0x18053AFA0 (sub_18053AFA0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18053B25C(__int64 a1, int a2, int a3)
{
  char v3; // di
  HHOOK v5; // rcx
  DWORD CurrentThreadId; // eax
  HHOOK v7; // rax

  v3 = a3;
  if ( a3 )
    *(_DWORD *)(a1 + 544) += a2 != 0 ? 1 : -1;
  v5 = *(HHOOK *)a1;
  if ( v5 )
  {
    if ( a2 )
      return;
  }
  else if ( a2 )
  {
    CurrentThreadId = GetCurrentThreadId();
    v7 = SetWindowsHookExW(3, (HOOKPROC)sub_18053A050, 0LL, CurrentThreadId);
    *(_DWORD *)(a1 + 520) &= ~8u;
    *(_DWORD *)(a1 + 520) |= 8 * (v3 & 1);
    *(_QWORD *)a1 = v7;
    return;
  }
  if ( !*(_DWORD *)(a1 + 544) )
  {
    if ( v5 )
    {
      UnhookWindowsHookEx(v5);
      *(_QWORD *)a1 = 0LL;
    }
  }
}
