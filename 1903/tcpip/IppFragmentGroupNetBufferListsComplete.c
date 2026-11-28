/*
 * XREFs of IppFragmentGroupNetBufferListsComplete @ 0x1C0194360
 * Callers:
 *     <none>
 * Callees:
 *     NetioRestoreNetBufferList @ 0x1C00928B8 (NetioRestoreNetBufferList.c)
 */

void __fastcall IppFragmentGroupNetBufferListsComplete(_QWORD *a1, __int64 a2, char a3)
{
  _QWORD *v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rax

  if ( a1 )
  {
    v4 = a1;
    do
    {
      v5 = (__int64)v4;
      v4 = (_QWORD *)*v4;
      NetioRestoreNetBufferList(v5, a2);
      ExFreePoolWithTag(*(PVOID *)(v5 + 88), 0);
      if ( *(_QWORD *)(v5 + 288) )
      {
        v7 = FwppGetvSwitchNblContext(v5);
        FwppvSwitchFreeVmSwitchNblInfo(v7, v5);
      }
      LOBYTE(v6) = a3;
      NetioFreeNetBufferAndNetBufferList(v5, v6);
    }
    while ( v4 );
  }
}
