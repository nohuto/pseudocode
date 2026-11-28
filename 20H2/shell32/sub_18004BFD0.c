/*
 * XREFs of sub_18004BFD0 @ 0x18004BFD0
 * Callers:
 *     sub_18004B170 @ 0x18004B170 (sub_18004B170.c)
 *     sub_18004FDF0 @ 0x18004FDF0 (sub_18004FDF0.c)
 *     sub_1800523D0 @ 0x1800523D0 (sub_1800523D0.c)
 * Callees:
 *     sub_180017184 @ 0x180017184 (sub_180017184.c)
 *     sub_18004C1A0 @ 0x18004C1A0 (sub_18004C1A0.c)
 *     sub_180052E00 @ 0x180052E00 (sub_180052E00.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18027AD38 @ 0x18027AD38 (sub_18027AD38.c)
 *     sub_18027F110 @ 0x18027F110 (sub_18027F110.c)
 */

void __fastcall sub_18004BFD0(__int64 a1, __int64 a2, unsigned int *a3)
{
  __int64 v3; // rcx
  int v5; // eax
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // r8
  __int64 v9; // rbx
  __int64 i; // rdx
  int v11; // eax
  __int64 *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rdi
  int v15; // ecx
  __int64 v16; // rax
  void *v17; // rcx
  unsigned int v18; // ecx
  int v20; // [rsp+28h] [rbp-30h] BYREF

  v3 = *(_QWORD *)(a1 + 40);
  if ( v3 )
  {
    v5 = 7;
    if ( (a3[7] & 0x10000) != 0 )
      v5 = 15;
    v20 = v5;
    v6 = sub_18004C1A0(v3, a2, &v20);
    if ( v6 )
    {
      v7 = sub_1801119B0(40LL, &unk_1806D9678);
      v9 = v7;
      if ( v7 )
      {
        *(_DWORD *)v7 = v20;
        *(_QWORD *)(v7 + 8) = v6;
        *(_QWORD *)(v7 + 16) = 0LL;
        *(_QWORD *)(v7 + 32) = 0LL;
        *(_QWORD *)(v7 + 16) = v6 + 40;
        *(_QWORD *)(v7 + 24) = 0LL;
      }
      else
      {
        v9 = 0LL;
      }
      if ( v9 )
      {
        if ( (*(_BYTE *)v9 & 8) != 0 && (int)sub_18027F110(v9 + 32, *(_QWORD *)(v9 + 8), v8) < 0 )
        {
          sub_180017184((char *)v9);
          return;
        }
LABEL_9:
        for ( i = *(_QWORD *)(v9 + 8); i; i = *(_QWORD *)(v9 + 8) )
        {
          v11 = *(_DWORD *)v9 & 0x10000001;
          if ( (*(_DWORD *)v9 & 0xF) == 0 && v11 != 268435457 )
            break;
          if ( v11 == 268435457 )
          {
            v14 = *(_QWORD *)(i + 48);
            *(_DWORD *)v9 &= 0xEFFFFFFE;
LABEL_16:
            if ( (*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 24LL))(v14, *a3) )
              sub_180052E00(v14, a3);
            goto LABEL_9;
          }
          v12 = *(__int64 **)(v9 + 24);
          if ( (v12 || (v12 = *(__int64 **)(v9 + 16)) != 0LL) && (v13 = *v12, (*(_QWORD *)(v9 + 24) = v13) != 0LL) )
          {
            if ( (*(_DWORD *)(v13 + 8) & *(_DWORD *)v9) != 0 )
            {
              v14 = *(_QWORD *)(v13 + 16);
              goto LABEL_16;
            }
          }
          else
          {
            v15 = *(_DWORD *)v9;
            if ( (*(_DWORD *)v9 & 7) == 0 )
            {
              if ( (v15 & 8) == 0 )
                continue;
              if ( (unsigned int)sub_18027AD38(v9 + 32, v9 + 8, v8) )
              {
                *(_DWORD *)v9 &= ~8u;
                continue;
              }
LABEL_39:
              *(_QWORD *)(v9 + 16) = *(_QWORD *)(v9 + 8) + 40LL;
              *(_QWORD *)(v9 + 24) = 0LL;
              continue;
            }
            v16 = *(_QWORD *)(*(_QWORD *)(v9 + 8) + 24LL);
            *(_QWORD *)(v9 + 8) = v16;
            if ( v16 )
            {
              *(_QWORD *)(v9 + 24) = 0LL;
              *(_QWORD *)(v9 + 16) = v16 + 40;
              if ( (v15 & 1) != 0 )
              {
                *(_DWORD *)v9 = v15 & 0xFFFFFFFE;
              }
              else if ( (v15 & 3) != 0 )
              {
                *(_DWORD *)v9 = v15 & 0xFFFFFFFC;
              }
              continue;
            }
            v18 = v15 & 0xFFFFFFF8;
            *(_DWORD *)v9 = v18;
            if ( (v18 & 8) != 0 && !(unsigned int)sub_18027AD38(v9 + 32, v9 + 8, v8) )
              goto LABEL_39;
          }
        }
        v17 = *(void **)(v9 + 32);
        if ( v17 )
        {
          sub_1800A7830(v17);
          *(_QWORD *)(v9 + 32) = 0LL;
          sub_1800B0EB0(0LL);
          *(_QWORD *)(v9 + 32) = 0LL;
        }
        sub_180111ECC((LPVOID)v9);
      }
    }
  }
}
