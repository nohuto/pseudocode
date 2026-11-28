/*
 * XREFs of ArbArbiterHandler @ 0x1C0042760
 * Callers:
 *     <none>
 * Callees:
 *     PciIsFixedRequirement @ 0x1C0009118 (PciIsFixedRequirement.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 *     PciRequirementInsideWindow @ 0x1C004EEDC (PciRequirementInsideWindow.c)
 */

__int64 __fastcall ArbArbiterHandler(__int64 a1, unsigned int a2, __int64 **a3)
{
  int v6; // ebx
  __int64 (__fastcall *v7)(); // rax
  char v8; // r15
  __int64 v9; // rcx
  unsigned int v10; // r12d
  __int64 v11; // rbp
  struct _IO_RESOURCE_DESCRIPTOR *v12; // r14
  __int64 v13; // rdx
  __int64 v14; // rcx
  char v16; // r15
  __int64 v17; // rcx
  unsigned int v18; // r12d
  __int64 v19; // rbp
  struct _IO_RESOURCE_DESCRIPTOR *v20; // r14
  __int64 v21; // rcx
  struct _KEVENT *v22; // rcx
  struct _KEVENT *v23; // rcx
  unsigned __int8 Type; // al
  unsigned __int16 Flags; // ax
  unsigned int v26; // r13d
  unsigned __int8 v27; // cl
  unsigned __int8 v28; // al
  unsigned __int16 v29; // ax
  unsigned int i; // r13d
  unsigned __int8 v31; // cl

  KeEnterCriticalRegion();
  v6 = 0;
  KeWaitForSingleObject(*(PVOID *)(a1 + 8), Executive, 0, 0, 0LL);
  if ( a2 == 7 )
  {
    v7 = *(__int64 (__fastcall **)())(a1 + 192);
    if ( v7 == PciIoArbiter_QueryArbitrate )
    {
      v8 = 0;
      v9 = **a3;
      v10 = *(_DWORD *)(v9 + 16);
      v11 = *(_QWORD *)(*(_QWORD *)(a1 + 312) + 64LL);
      v12 = *(struct _IO_RESOURCE_DESCRIPTOR **)(v9 + 24);
      v13 = *(_QWORD *)(v9 + 32);
      v14 = *(_QWORD *)(v11 + 96);
      if ( !v14 )
        goto LABEL_4;
      if ( *(_BYTE *)(v14 + 12) != 2 )
      {
        if ( (*(_DWORD *)(v14 + 660) & 4) == 0 )
          goto LABEL_4;
        if ( *(void (__fastcall **)(_KDPC *, void *, void *, void *))(v13 + 8) == WPP_MAIN_CB.Dpc.DeferredRoutine )
        {
          Type = v12->Type;
          if ( Type == 1 )
          {
            if ( *(_BYTE *)(v14 + 80) || (v12->Flags & 0x180) == 0 )
              goto LABEL_40;
          }
          else if ( ((Type - 3) & 0xFB) != 0
                 || (Flags = v12->Flags, (Flags & 0xC0) == 0)
                 || *(_BYTE *)(v14 + 16) && ((Flags & 4) == 0 || *(_BYTE *)(v14 + 48)) )
          {
LABEL_40:
            v26 = 0;
            if ( v10 )
            {
              while ( 1 )
              {
                v27 = v12->Type;
                if ( ((v27 - 1) & 0xF9) == 0 && v27 != 5 && PciIsFixedRequirement(v12) )
                {
                  if ( v12->Type == 1 && (unsigned __int8)PciRequirementInsideWindow(*(_QWORD *)(v11 + 96) + 440LL, v12) )
                    v8 = 1;
                  if ( ((v12->Type - 3) & 0xFB) == 0
                    && ((unsigned __int8)PciRequirementInsideWindow(*(_QWORD *)(v11 + 96) + 400LL, v12)
                     || (v12->Flags & 4) != 0
                     && (unsigned __int8)PciRequirementInsideWindow(*(_QWORD *)(v11 + 96) + 420LL, v12))
                    || v8 )
                  {
                    break;
                  }
                }
                ++v26;
                ++v12;
                if ( v26 >= v10 )
                  goto LABEL_53;
              }
            }
            else
            {
LABEL_53:
              if ( !v8 )
                v6 = -1073741823;
            }
            goto LABEL_4;
          }
          v8 = 1;
          goto LABEL_40;
        }
        goto LABEL_80;
      }
      goto LABEL_27;
    }
    if ( v7 != PciMemoryArbiter_QueryArbitrate )
    {
      v6 = ((__int64 (__fastcall *)(__int64, __int64 **))v7)(a1, a3);
      goto LABEL_4;
    }
    v16 = 0;
    v17 = **a3;
    v18 = *(_DWORD *)(v17 + 16);
    v19 = *(_QWORD *)(*(_QWORD *)(a1 + 312) + 64LL);
    v20 = *(struct _IO_RESOURCE_DESCRIPTOR **)(v17 + 24);
    v13 = *(_QWORD *)(v17 + 32);
    v21 = *(_QWORD *)(v19 + 96);
    if ( !v21 )
      goto LABEL_4;
    if ( *(_BYTE *)(v21 + 12) == 2 )
    {
LABEL_27:
      if ( *(void (__fastcall **)(_KDPC *, void *, void *, void *))(v13 + 8) == WPP_MAIN_CB.Dpc.DeferredRoutine )
        goto LABEL_4;
      goto LABEL_80;
    }
    if ( (*(_DWORD *)(v21 + 660) & 4) == 0 )
      goto LABEL_4;
    if ( *(void (__fastcall **)(_KDPC *, void *, void *, void *))(v13 + 8) != WPP_MAIN_CB.Dpc.DeferredRoutine )
      goto LABEL_80;
    v28 = v20->Type;
    if ( v28 == 1 )
    {
      if ( *(_BYTE *)(v21 + 80) || (v20->Flags & 0x180) == 0 )
        goto LABEL_66;
    }
    else if ( ((v28 - 3) & 0xFB) != 0
           || (v29 = v20->Flags, (v29 & 0xC0) == 0)
           || *(_BYTE *)(v21 + 16) && ((v29 & 4) == 0 || *(_BYTE *)(v21 + 48)) )
    {
LABEL_66:
      for ( i = 0; i < v18; ++v20 )
      {
        v31 = v20->Type;
        if ( ((v31 - 1) & 0xF9) == 0 && v31 != 5 && PciIsFixedRequirement(v20) )
        {
          if ( v20->Type == 1 && (unsigned __int8)PciRequirementInsideWindow(*(_QWORD *)(v19 + 96) + 440LL, v20) )
            v16 = 1;
          if ( ((v20->Type - 3) & 0xFB) == 0
            && ((unsigned __int8)PciRequirementInsideWindow(*(_QWORD *)(v19 + 96) + 400LL, v20)
             || (v20->Flags & 4) != 0 && (unsigned __int8)PciRequirementInsideWindow(*(_QWORD *)(v19 + 96) + 420LL, v20))
            || v16 )
          {
            goto LABEL_4;
          }
        }
        ++i;
      }
      if ( v16 )
      {
LABEL_4:
        if ( v6 >= 0 )
        {
          if ( a2 <= 1 )
          {
            v23 = *(struct _KEVENT **)(a1 + 296);
            *(_BYTE *)(a1 + 288) = 1;
            KeClearEvent(v23);
          }
          else if ( a2 - 2 <= 1 )
          {
            v22 = *(struct _KEVENT **)(a1 + 296);
            *(_BYTE *)(a1 + 288) = 0;
            KeSetEvent(v22, 0, 0);
          }
        }
        goto LABEL_8;
      }
LABEL_80:
      v6 = -1073741823;
      goto LABEL_4;
    }
    v16 = 1;
    goto LABEL_66;
  }
  switch ( a2 )
  {
    case 0u:
      v6 = (*(__int64 (__fastcall **)(__int64, __int64 **))(a1 + 152))(a1, a3);
      goto LABEL_4;
    case 1u:
      v6 = (*(__int64 (__fastcall **)(__int64, __int64 **))(a1 + 160))(a1, a3);
      goto LABEL_4;
    case 2u:
      v6 = (*(__int64 (__fastcall **)(__int64))(a1 + 168))(a1);
      goto LABEL_4;
    case 3u:
      v6 = (*(__int64 (__fastcall **)(__int64))(a1 + 176))(a1);
      goto LABEL_4;
    case 4u:
    case 5u:
    case 8u:
      v6 = -1073741822;
      break;
    case 6u:
      v6 = (*(__int64 (__fastcall **)(__int64, __int64 **))(a1 + 200))(a1, a3);
      goto LABEL_4;
    case 9u:
      v6 = (*(__int64 (__fastcall **)(__int64, __int64 **))(a1 + 184))(a1, a3);
      goto LABEL_4;
    default:
      v6 = -1073741811;
      break;
  }
LABEL_8:
  KeSetEvent(*(PRKEVENT *)(a1 + 8), 0, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)v6;
}
