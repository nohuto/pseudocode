/*
 * XREFs of sub_1C000C760 @ 0x1C000C760
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0005CB8 @ 0x1C0005CB8 (sub_1C0005CB8.c)
 *     sub_1C0005E5C @ 0x1C0005E5C (sub_1C0005E5C.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 *     sub_1C0019FE0 @ 0x1C0019FE0 (sub_1C0019FE0.c)
 *     sub_1C004E780 @ 0x1C004E780 (sub_1C004E780.c)
 */

__int64 __fastcall sub_1C000C760(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // r14
  bool v5; // r12
  _BYTE *v6; // rsi
  _DWORD *v8; // rdx
  __int64 v9; // r8
  unsigned int v10; // ecx
  __int64 v11; // rax
  __int64 v12; // rax
  int v13; // ebp
  __int64 (__fastcall *v14)(__int64, _BYTE *, __int64); // r13
  char v15; // r15
  _UNKNOWN **v16; // rdx
  int v17; // edx
  unsigned int v18; // ebx
  char v19; // al
  __int64 result; // rax
  int v21; // ebp
  __int64 v22; // rbx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rsi
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rax
  __int64 (__fastcall *v30)(_QWORD, _QWORD, _QWORD); // r9
  char v31; // [rsp+70h] [rbp+8h]

  v4 = *(_QWORD *)(a1 + 64);
  v5 = 0;
  v6 = *(_BYTE **)(a2 + 184);
  if ( *(_DWORD *)(v4 + 4) == 2 )
  {
    v18 = -1073741810;
    v19 = 0;
    goto LABEL_16;
  }
  if ( *v6 != 27 )
  {
    if ( *v6 == 22 )
    {
      if ( *(_DWORD *)v4 == 1114202960 )
      {
        v5 = 1;
        v8 = &unk_1C00294F0;
      }
      else
      {
        v8 = &unk_1C0028610;
      }
      v9 = 3LL;
      goto LABEL_6;
    }
    v19 = 0;
    v18 = -1073741811;
LABEL_16:
    *(_DWORD *)(a2 + 48) = v18;
    if ( v19 && (((v18 + 0x80000000) & 0x80000000) != 0 || v18 == -1073741637) )
    {
      ++*(_BYTE *)(a2 + 67);
      *(_QWORD *)(a2 + 184) += 72LL;
      return (unsigned int)IofCallDriver(*(PDEVICE_OBJECT *)(v4 + 272), (PIRP)a2);
    }
    else
    {
      IofCompleteRequest((PIRP)a2, 0);
    }
    return v18;
  }
  v8 = &unk_1C00280F0;
  v9 = 25LL;
  if ( *(_DWORD *)v4 != 1114202960 )
    v8 = &unk_1C0028380;
  v5 = *(_DWORD *)v4 == 1114202960;
LABEL_6:
  v10 = (unsigned __int8)v6[1];
  if ( v10 > (unsigned int)v9 )
    v11 = (unsigned int)(v9 + 1);
  else
    v11 = (unsigned __int8)v6[1];
  v12 = 3 * v11;
  v13 = v8[2 * v12];
  v14 = *(__int64 (__fastcall **)(__int64, _BYTE *, __int64))&v8[2 * v12 + 2];
  v15 = v8[2 * v12 + 4];
  if ( v13 != 2 )
  {
LABEL_9:
    v16 = &off_1C0034000;
    if ( v15 )
    {
      if ( !v5 )
      {
        v22 = *(_QWORD *)(v4 + 144);
        if ( v22 )
        {
          v23 = *(_QWORD *)(v22 + 144);
          if ( !v23 || *(_BYTE *)(v23 + 12) != 2 )
          {
            if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 && *((_WORD *)off_1C0034008 + 36) )
            {
              KeGetCurrentIrql();
              sub_1C0019FE0(*(_QWORD *)(v22 + 872), (unsigned int)&off_1C0034000, (unsigned int)&unk_1C0029AE0, a4);
              v16 = &off_1C0034000;
            }
            _InterlockedIncrement((volatile signed __int32 *)(v22 + 676));
            v24 = *(_QWORD *)(v22 + 848);
            if ( v24 )
            {
              PoFxActivateComponent(v24, 0LL, 2LL);
              if ( (*(_DWORD *)(v22 + 728) & 0x100LL) == 0 && KeGetCurrentIrql() < 2u )
                KeWaitForSingleObject((PVOID)(v22 + 600), Executive, 0, 0, 0LL);
            }
            else if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
            {
              LOBYTE(v16) = 4;
              sub_1C0005E5C(*(_QWORD *)(v22 + 872), (_DWORD)v16, 5, 20, (__int64)&unk_1C0029AE0);
            }
          }
        }
      }
    }
    v18 = v14(a2, v6, v4);
    if ( v15 )
    {
      if ( !v5 )
      {
        v25 = *(_QWORD *)(v4 + 144);
        if ( v25 )
        {
          if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 && *((_WORD *)off_1C0034008 + 36) )
            sub_1C0005CB8(*(_QWORD *)(v25 + 872), 5, 5, 21, (__int64)&unk_1C0029AE0, 9);
          v26 = *(_QWORD *)(v25 + 144);
          if ( !v26 || *(_BYTE *)(v26 + 12) != 2 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v25 + 676));
            v27 = *(_QWORD *)(v25 + 848);
            if ( v27 )
            {
              PoFxIdleComponent(v27, 0LL, 2LL);
            }
            else if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
            {
              LOBYTE(v17) = 4;
              sub_1C0005E5C(*(_QWORD *)(v25 + 872), v17, 5, 22, (__int64)&unk_1C0029AE0);
            }
          }
        }
      }
    }
    if ( v18 == 259 )
      return 259LL;
    if ( v13 )
    {
      v21 = v13 - 1;
      if ( !v21 )
      {
        v19 = 1;
LABEL_14:
        if ( v18 == -1073741637 )
          v18 = *(_DWORD *)(a2 + 48);
        goto LABEL_16;
      }
      if ( v21 == 2 )
        return v18;
    }
LABEL_13:
    v19 = 0;
    goto LABEL_14;
  }
  v28 = *(_QWORD *)(v4 + 144);
  if ( v28 )
    v29 = *(_QWORD *)(*(_QWORD *)(v4 + 280) + 64LL);
  else
    v29 = 0LL;
  LOBYTE(v9) = 0;
  v31 = 0;
  if ( v28 && (!v29 || (*(_DWORD *)(v29 + 1400) & 0x800000LL) != 0) || (_BYTE)v10 || (dword_1C0034400 & 0x400000) != 0 )
  {
    v30 = 0LL;
  }
  else
  {
    LOBYTE(v9) = 1;
    v30 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))v14;
    v31 = 1;
  }
  result = sub_1C004E780(v4, a2, v9, v30);
  v18 = result;
  if ( !v31 )
  {
    if ( (int)(result + 0x80000000) >= 0 && (_DWORD)result != -1073741637 )
      goto LABEL_13;
    goto LABEL_9;
  }
  return result;
}
