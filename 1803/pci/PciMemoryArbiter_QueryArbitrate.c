/*
 * XREFs of PciMemoryArbiter_QueryArbitrate @ 0x1C0046B10
 * Callers:
 *     <none>
 * Callees:
 *     PciIsFixedRequirement @ 0x1C0009118 (PciIsFixedRequirement.c)
 *     PciRequirementInsideWindow @ 0x1C004EEDC (PciRequirementInsideWindow.c)
 */

__int64 __fastcall PciMemoryArbiter_QueryArbitrate(__int64 a1, __int64 **a2)
{
  char v2; // si
  __int64 v3; // rdx
  unsigned int v4; // ebp
  __int64 v5; // rbx
  struct _IO_RESOURCE_DESCRIPTOR *v6; // rdi
  __int64 v7; // r8
  __int64 v8; // rax
  char v10; // cl
  char v11; // r9
  char v12; // dl
  unsigned __int8 Type; // al
  unsigned __int16 Flags; // ax
  unsigned int i; // r14d
  unsigned __int8 v16; // cl

  v2 = 0;
  v3 = **a2;
  v4 = *(_DWORD *)(v3 + 16);
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 312) + 64LL);
  v6 = *(struct _IO_RESOURCE_DESCRIPTOR **)(v3 + 24);
  v7 = *(_QWORD *)(v3 + 32);
  v8 = *(_QWORD *)(v5 + 96);
  if ( !v8 )
    return 0LL;
  if ( *(_BYTE *)(v8 + 12) == 2 )
  {
    if ( *(void (__fastcall **)(_KDPC *, void *, void *, void *))(v7 + 8) != WPP_MAIN_CB.Dpc.DeferredRoutine )
      return 3221225473LL;
    return 0LL;
  }
  if ( (*(_DWORD *)(v8 + 660) & 4) == 0 )
    return 0LL;
  v10 = *(_BYTE *)(v8 + 80);
  v11 = *(_BYTE *)(v8 + 16);
  v12 = *(_BYTE *)(v8 + 48);
  if ( *(void (__fastcall **)(_KDPC *, void *, void *, void *))(v7 + 8) != WPP_MAIN_CB.Dpc.DeferredRoutine )
    return 3221225473LL;
  Type = v6->Type;
  if ( Type == 1 )
  {
    if ( v10 || (v6->Flags & 0x180) == 0 )
      goto LABEL_19;
LABEL_18:
    v2 = 1;
    goto LABEL_19;
  }
  if ( ((Type - 3) & 0xFB) == 0 )
  {
    Flags = v6->Flags;
    if ( (Flags & 0xC0) != 0 && (!v11 || (Flags & 4) != 0 && !v12) )
      goto LABEL_18;
  }
LABEL_19:
  for ( i = 0; i < v4; ++v6 )
  {
    v16 = v6->Type;
    if ( ((v16 - 1) & 0xF9) == 0 && v16 != 5 && PciIsFixedRequirement(v6) )
    {
      if ( v6->Type == 1 && (unsigned __int8)PciRequirementInsideWindow(*(_QWORD *)(v5 + 96) + 440LL, v6) )
        v2 = 1;
      if ( ((v6->Type - 3) & 0xFB) == 0
        && ((unsigned __int8)PciRequirementInsideWindow(*(_QWORD *)(v5 + 96) + 400LL, v6)
         || (v6->Flags & 4) != 0 && (unsigned __int8)PciRequirementInsideWindow(*(_QWORD *)(v5 + 96) + 420LL, v6))
        || v2 )
      {
        return 0LL;
      }
    }
    ++i;
  }
  if ( v2 )
    return 0LL;
  return 3221225473LL;
}
