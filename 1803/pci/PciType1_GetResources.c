/*
 * XREFs of PciType1_GetResources @ 0x1C0002CA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000C840 (memset.c)
 *     PciKsrGetPersitedCommandRegister @ 0x1C001C280 (PciKsrGetPersitedCommandRegister.c)
 *     PciResourceFromBar @ 0x1C001D0D8 (PciResourceFromBar.c)
 *     PciResourceFromRomBar @ 0x1C001D148 (PciResourceFromRomBar.c)
 */

__int64 __fastcall PciType1_GetResources(__int64 a1, struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *a2)
{
  unsigned int v4; // r12d
  unsigned int *v5; // rbx
  unsigned int *v6; // r14
  char v7; // r14
  unsigned int *v8; // rbx
  unsigned int v9; // r11d
  __int64 v10; // r8
  _BYTE *p_Type; // r9
  char v12; // cl
  int v13; // edx
  unsigned int v14; // edx
  int v15; // ecx
  unsigned int v16; // ecx
  unsigned int v17; // edx
  unsigned int v18; // ecx
  __int64 result; // rax
  __int64 v20; // rdx
  ULONGLONG v21; // r8
  NTSTATUS v22; // eax
  _WORD v23[6]; // [rsp+44h] [rbp-25h] BYREF
  _DWORD v24[3]; // [rsp+50h] [rbp-19h] BYREF
  unsigned __int8 v25; // [rsp+5Ch] [rbp-Dh] BYREF
  unsigned __int8 v26; // [rsp+5Dh] [rbp-Ch]
  _WORD v27[2]; // [rsp+60h] [rbp-9h] BYREF
  unsigned __int16 v28; // [rsp+64h] [rbp-5h]
  unsigned __int16 v29; // [rsp+66h] [rbp-3h]
  int v30; // [rsp+68h] [rbp-1h]
  int v31; // [rsp+6Ch] [rbp+3h]
  unsigned __int16 v32; // [rsp+70h] [rbp+7h]
  unsigned __int16 v33; // [rsp+72h] [rbp+9h]
  _DWORD v34[18]; // [rsp+78h] [rbp+Fh] BYREF
  unsigned __int64 v35; // [rsp+E0h] [rbp+77h]
  ULONGLONG Start; // [rsp+E8h] [rbp+7Fh]

  v4 = 0;
  memset(a2, 0, 0x104uLL);
  v5 = (unsigned int *)(a1 + 28);
  v6 = (unsigned int *)(a1 + 24);
  if ( (!PciKSREnabled || !(unsigned __int8)PciKsrGetPersitedCommandRegister(*v6, *v5, v23))
    && (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, _WORD *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72)
                                                                                             + 32LL)
                                                                                 + 32LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
         *v6,
         *v5,
         v23,
         4,
         2) != 2 )
  {
    KeBugCheckEx(0xC0u, *v6, *v5, 4uLL, 1uLL);
  }
  if ( (v23[0] & 3) == 0 )
    return 0LL;
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, _DWORD *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72)
                                                                                              + 32LL)
                                                                                  + 32LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
         *v6,
         *v5,
         v24,
         16,
         8) != 8 )
    KeBugCheckEx(0xC0u, *v6, *v5, 0x10uLL, 1uLL);
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL)
                                                                                           + 32LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
         *v6,
         *v5,
         &v25,
         28,
         2) != 2 )
    KeBugCheckEx(0xC0u, *v6, *v5, 0x1CuLL, 1uLL);
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, _WORD *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72)
                                                                                             + 32LL)
                                                                                 + 32LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
         *v6,
         *v5,
         v27,
         32,
         20) != 20 )
    KeBugCheckEx(0xC0u, *v6, *v5, 0x20uLL, 1uLL);
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, _DWORD *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72)
                                                                                              + 32LL)
                                                                                  + 32LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
         *v6,
         *v5,
         v34,
         56,
         4) != 4 )
    KeBugCheckEx(0xC0u, *v6, *v5, 0x38uLL, 1uLL);
  v7 = v23[0];
  v8 = v24;
  v9 = 0;
  v10 = a1 + 424;
  p_Type = &a2->Type;
  do
  {
    v12 = *(_BYTE *)(v10 + 1);
    if ( v12 && (((v12 - 3) & 0xFB) != 0 || (v7 & 2) != 0) && (v12 != 1 || (v7 & 1) != 0) )
    {
      if ( v9 )
        v20 = 0LL;
      else
        v20 = v24[1];
      result = PciResourceFromBar(*v8, v20, v10, p_Type);
      v4 = result;
      if ( (int)result < 0 )
        return result;
    }
    else
    {
      *p_Type = 0;
    }
    ++v9;
    p_Type += 20;
    v10 += 32LL;
    ++v8;
  }
  while ( v9 < 2 );
  if ( !*(_BYTE *)(a1 + 713) || (v7 & 1) == 0 )
    goto LABEL_19;
  v13 = v25 << 8;
  if ( (v25 & 1) != 0 )
    v13 |= v32 << 16;
  v14 = v13 & 0xFFFFF000;
  v15 = v26 << 8;
  if ( (v26 & 1) != 0 )
    v15 |= v33 << 16;
  v16 = v15 | 0xFFF;
  if ( v14 <= v16 )
  {
    a2[9].Type = 1;
    a2[9].ShareDisposition = *(_BYTE *)(a1 + 714);
    a2[9].Flags = *(_WORD *)(a1 + 716);
    a2[9].u.Generic.Start.QuadPart = v14;
    a2[9].u.Generic.Length = v16 - v14 + 1;
  }
  else
  {
LABEL_19:
    a2[9].Type = 0;
  }
  if ( *(_BYTE *)(a1 + 649)
    && (v7 & 2) != 0
    && (v17 = (v27[0] << 16) & 0xFFF00000, v18 = (v27[1] << 16) | 0xFFFFF, v17 <= v18)
    && v17 )
  {
    a2[7].Type = 3;
    a2[7].ShareDisposition = *(_BYTE *)(a1 + 650);
    a2[7].Flags = *(_WORD *)(a1 + 652);
    a2[7].u.Generic.Start.QuadPart = v17;
    a2[7].u.Generic.Length = v18 - v17 + 1;
  }
  else
  {
    a2[7].Type = 0;
  }
  if ( !*(_BYTE *)(a1 + 681) || (v7 & 2) == 0 )
    goto LABEL_31;
  Start = (v28 << 16) & 0xFFF00000;
  if ( (v28 & 1) != 0 )
    HIDWORD(Start) = v30;
  v35 = (v29 << 16) | 0xFFFFFLL;
  if ( (v29 & 1) != 0 )
    HIDWORD(v35) = v31;
  p_Type = (_BYTE *)Start;
  if ( Start > v35 || !Start )
    goto LABEL_31;
  v21 = v35 - Start + 1;
  if ( v21 > 0xFFFFFFFF0000LL
    && SHIDWORD(v35) > SHIDWORD(Start)
    && ((v29 << 16) | 0xFFFFFu) > ((v28 << 16) & 0xFFF00000) )
  {
    HIDWORD(v35) = HIDWORD(Start);
    v21 = v35 - Start + 1;
  }
  a2[8].Flags = *(_WORD *)(a1 + 684);
  a2[8].ShareDisposition = *(_BYTE *)(a1 + 682);
  v22 = RtlCmEncodeMemIoResource(a2 + 8, *(_BYTE *)(a1 + 681), v21, Start);
  v7 = v23[0];
  v4 = v22;
  if ( v22 < 0 )
LABEL_31:
    a2[8].Type = 0;
  if ( (v7 & 2) != 0 && (v34[0] & 1) != 0 )
    return (unsigned int)PciResourceFromRomBar(v34[0], a1 + 616, &a2[6], p_Type);
  return v4;
}
