/*
 * XREFs of PciSriovBusNumbersRaw @ 0x1C0007D30
 * Callers:
 *     PciPreScanSubtree @ 0x1C004A2D0 (PciPreScanSubtree.c)
 * Callees:
 *     PciReadConfigRaw @ 0x1C0007C10 (PciReadConfigRaw.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E4D0 (_guard_dispatch_icall_nop.c)
 *     PciWriteConfigRaw @ 0x1C0016CB0 (PciWriteConfigRaw.c)
 */

char __fastcall PciSriovBusNumbersRaw(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  unsigned int (__fastcall *v4)(__int64, __int64, __int64, char *, int, int); // rax
  unsigned int v5; // esi
  __int64 v8; // rcx
  ULONG_PTR v9; // rbx
  ULONG_PTR v10; // r15
  unsigned int v11; // edi
  __int16 v12; // ax
  unsigned int v13; // esi
  _WORD v15[2]; // [rsp+40h] [rbp-20h] BYREF
  __int16 v16; // [rsp+44h] [rbp-1Ch] BYREF
  _WORD v17[2]; // [rsp+48h] [rbp-18h] BYREF
  __int16 v18; // [rsp+4Ch] [rbp-14h] BYREF
  _WORD v19[2]; // [rsp+50h] [rbp-10h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+54h] [rbp-Ch] BYREF
  char v21; // [rsp+90h] [rbp+30h] BYREF

  v4 = *(unsigned int (__fastcall **)(__int64, __int64, __int64, char *, int, int))(a1 + 32);
  v5 = 0;
  v19[0] = 0;
  v8 = *(_QWORD *)(a1 + 8);
  v15[0] = 0;
  v17[0] = 0;
  v18 = 0;
  v16 = 0;
  BugCheckParameter3 = 0LL;
  v21 = 0;
  v9 = (unsigned int)a3;
  v10 = (unsigned int)a2;
  if ( v4(v8, a2, a3, &v21, 14, 1) != 1 )
    KeBugCheckEx(0xC0u, v10, v9, 0xEuLL, 1uLL);
  switch ( v21 & 0x7F )
  {
    case 0:
      if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, ULONG_PTR *, int, int))(a1 + 32))(
             *(_QWORD *)(a1 + 8),
             (unsigned int)v10,
             (unsigned int)v9,
             &BugCheckParameter3,
             52,
             1) != 1 )
        KeBugCheckEx(0xC0u, v10, v9, 0x34uLL, 1uLL);
      goto LABEL_4;
    case 1:
      PciReadConfigRaw(a1, v10, v9, (__int64)&BugCheckParameter3, 0x34u, 1);
LABEL_4:
      v5 = 64;
      break;
    case 2:
      PciReadConfigRaw(a1, v10, v9, (__int64)&BugCheckParameter3, 0x14u, 1);
      v5 = 72;
      break;
  }
  v11 = BugCheckParameter3;
  if ( (_DWORD)BugCheckParameter3 )
  {
    while ( v11 >= v5 && v11 <= 0xFE && (v11 & 3) == 0 )
    {
      if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int16 *, unsigned int, int))(a1 + 32))(
             *(_QWORD *)(a1 + 8),
             (unsigned int)v10,
             (unsigned int)v9,
             &v16,
             v11,
             2) != 2 )
        KeBugCheckEx(0xC0u, v10, v9, v11, 1uLL);
      if ( (_BYTE)v16 == 16 )
      {
        if ( (_DWORD)BugCheckParameter3 )
        {
          v13 = 256;
          while ( v13 - 256 <= 0xEFC && (v13 & 3) == 0 )
          {
            if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, char *, unsigned int, int))(a1 + 32))(
                   *(_QWORD *)(a1 + 8),
                   (unsigned int)v10,
                   (unsigned int)v9,
                   (char *)&BugCheckParameter3 + 4,
                   v13,
                   4) != 4 )
              KeBugCheckEx(0xC0u, v10, v9, v13, 1uLL);
            if ( WORD2(BugCheckParameter3) == 0xFFFF )
              break;
            if ( WORD2(BugCheckParameter3) == 16 )
            {
              if ( !v13 )
                goto LABEL_12;
              if ( a4 )
              {
                PciReadConfigRaw(a1, v10, v9, (__int64)v15, v13 + 8, 2);
                v15[0] |= 0x10u;
                PciWriteConfigRaw(a1, (unsigned int)v10, (unsigned int)v9, v15, v13 + 8, 2);
              }
              PciReadConfigRaw(a1, v10, v9, (__int64)v19, v13 + 20, 2);
              PciReadConfigRaw(a1, v10, v9, (__int64)v17, v13 + 14, 2);
              PciReadConfigRaw(a1, v10, v9, (__int64)&v18, v13 + 22, 2);
              return (unsigned __int16)(v19[0] + v18 * (v17[0] - 1)) >> 8;
            }
            v13 = HIWORD(BugCheckParameter3) >> 4;
            if ( HIWORD(BugCheckParameter3) < 0x10u )
              goto LABEL_12;
          }
        }
        break;
      }
      v11 = HIBYTE(v16);
      LODWORD(BugCheckParameter3) = HIBYTE(v16);
      if ( !HIBYTE(v16) )
        break;
    }
  }
LABEL_12:
  LOBYTE(v12) = 0;
  return v12;
}
