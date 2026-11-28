/*
 * XREFs of IppProcessAncillaryData @ 0x1C00107A8
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C0012310 (IppSendDatagramsCommon.c)
 *     IppInspectBuildHeaders @ 0x1C0153690 (IppInspectBuildHeaders.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 */

__int64 __fastcall IppProcessAncillaryData(__int64 a1, _QWORD *a2, unsigned __int64 a3, char a4, __int64 a5)
{
  __int64 v5; // rdi
  unsigned __int64 v6; // r15
  int v9; // ebx
  _QWORD *v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned int *v12; // r14
  unsigned __int64 v13; // rax
  int v14; // eax
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  bool v24; // zf
  unsigned int v25; // eax
  __int64 *v26; // r8
  int v27; // r9d
  char *PoolWithTagPriority; // rax
  char *v29; // rsi
  unsigned __int16 v30; // ax
  char *v31; // rax
  char v32; // r8
  char *v33; // rsi
  unsigned __int16 v34; // ax
  __int16 v35; // cx
  _WORD v36[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned __int16 v37[6]; // [rsp+34h] [rbp-Ch] BYREF
  char v38; // [rsp+88h] [rbp+48h]

  v38 = a4;
  v5 = a5;
  v6 = a3;
  v9 = 0;
  if ( (*(_BYTE *)(a5 + 176) & 2) != 0 )
    return 0LL;
  if ( a3 < 0x10 )
    return (unsigned int)v9;
  while ( 1 )
  {
    v10 = a2;
    if ( *a2 < 0x10uLL )
      return (unsigned int)-1073741811;
    v11 = *a2 - 16LL;
    v12 = (unsigned int *)(a2 + 2);
    v13 = (v11 + 23) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v13 < 0x10 || v6 < v13 )
      return (unsigned int)-1073741811;
    a2 = (_QWORD *)((char *)a2 + v13);
    v6 -= v13;
    v14 = *((_DWORD *)v10 + 2);
    if ( v14 != *(_DWORD *)(a1 + 24) )
    {
      if ( v14 != 0xFFFF )
        return (unsigned int)-1073741811;
      v24 = *((_DWORD *)v10 + 3) == 12299;
LABEL_19:
      if ( !v24 )
        return (unsigned int)-1073741811;
      goto LABEL_15;
    }
    v15 = *((_DWORD *)v10 + 3) - 1;
    if ( !v15 )
      break;
    v16 = v15 - 2;
    if ( v16 )
    {
      v17 = v16 - 11;
      if ( v17 )
      {
        v18 = v17 - 5;
        if ( !v18 )
          goto LABEL_15;
        v19 = v18 - 2;
        if ( !v19 )
        {
          if ( *(_DWORD *)(v5 + 36) != -1 )
            goto LABEL_15;
          if ( v11 < 4 )
            return (unsigned int)-1073741811;
          v25 = *v12;
          *(_DWORD *)(v5 + 36) = *v12;
          goto LABEL_24;
        }
        v20 = v19 - 11;
        if ( !v20 )
        {
          if ( *(_QWORD *)(v5 + 80) || !v11 )
            goto LABEL_15;
          v9 = (*(__int64 (__fastcall **)(unsigned int *, unsigned __int64, _WORD *, __int64 *))(a1 + 328))(
                 v12,
                 v11,
                 v36,
                 &a5);
          *(_BYTE *)(v5 + 177) ^= (*(_BYTE *)(v5 + 177) ^ (16 * a5)) & 0x10;
          if ( v9 < 0 )
            return (unsigned int)v9;
          PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority(
                                          (POOL_TYPE)512,
                                          v36[0],
                                          0x676E7049u,
                                          LowPoolPriority);
          v29 = PoolWithTagPriority;
          if ( !PoolWithTagPriority )
            return (unsigned int)-1073741670;
          memmove(PoolWithTagPriority, v12, v36[0]);
          v30 = v36[0];
          *(_QWORD *)(v5 + 80) = v29;
          *(_WORD *)(v5 + 50) = v30;
          if ( (int *)a1 == &Ipv4Global )
          {
            a4 = v38;
            if ( v30 > 3u )
              *(_QWORD *)(v5 + 240) = v29 + 3;
            goto LABEL_15;
          }
          v31 = v29 + 8;
LABEL_44:
          *(_QWORD *)(v5 + 240) = v31;
          goto LABEL_57;
        }
        v21 = v20 - 18;
        if ( !v21 )
        {
          if ( v11 < 4 || (int)*v12 >= 3 )
            return (unsigned int)-1073741811;
          v26 = *(__int64 **)(*(_QWORD *)(v5 + 8) + 8LL);
          if ( v26 )
          {
            v27 = *v12 & 3;
            do
            {
              *((_DWORD *)v26 + 23) = v27 & 0xFFFFFFDF | *((_DWORD *)v26 + 23) & 0xFFFFFFDC | ((v27 & 3) == 0 ? 0x20 : 0);
              v26 = (__int64 *)*v26;
            }
            while ( v26 );
          }
          goto LABEL_57;
        }
        v22 = v21 - 1;
        if ( v22 )
        {
          v24 = v22 == 9;
          goto LABEL_19;
        }
      }
      else
      {
        v32 = *(_BYTE *)(v5 + 89);
        if ( (v32 & 8) == 0 )
        {
          if ( v11 < 4 )
            return (unsigned int)-1073741811;
          *(_BYTE *)(v5 + 88) = *(_BYTE *)(v5 + 88) & 0xFB | (*v12 != 0 ? 4 : 0);
          *(_BYTE *)(v5 + 89) = v32 | 8;
        }
      }
    }
    else if ( *(_DWORD *)(v5 + 40) == 255 )
    {
      if ( v11 < 4 )
        return (unsigned int)-1073741811;
      if ( !a4 )
      {
        v25 = *v12;
        *(_DWORD *)(v5 + 40) = *v12;
LABEL_24:
        if ( v25 >= 0x100 )
          return (unsigned int)-1073741811;
      }
    }
LABEL_15:
    if ( v6 < 0x10 )
      return (unsigned int)v9;
  }
  if ( *(_QWORD *)(v5 + 72) || !v11 )
    goto LABEL_15;
  v9 = (*(__int64 (__fastcall **)(unsigned int *, unsigned __int64, unsigned __int16 *, _WORD *, __int64 *))(a1 + 232))(
         v12,
         v11,
         v37,
         v36,
         &a5);
  *(_BYTE *)(v5 + 177) ^= (*(_BYTE *)(v5 + 177) ^ (16 * a5)) & 0x10;
  if ( v9 < 0 )
    return (unsigned int)v9;
  v33 = (char *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v36[0], 0x676E7049u, LowPoolPriority);
  if ( v33 )
  {
    memmove(v33, v12, v36[0]);
    v34 = v37[0];
    v35 = v36[0];
    *(_QWORD *)(v5 + 72) = v33;
    *(_WORD *)(v5 + 48) = v35;
    if ( v34 )
    {
      v31 = &v33[v34];
      goto LABEL_44;
    }
LABEL_57:
    a4 = v38;
    goto LABEL_15;
  }
  return (unsigned int)-1073741670;
}
