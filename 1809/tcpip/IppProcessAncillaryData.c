/*
 * XREFs of IppProcessAncillaryData @ 0x1C0070DE8
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C0072780 (IppSendDatagramsCommon.c)
 *     IppInspectBuildHeaders @ 0x1C017F860 (IppInspectBuildHeaders.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 */

__int64 __fastcall IppProcessAncillaryData(__int64 a1, _QWORD *a2, unsigned __int64 a3, char a4, __int64 a5)
{
  __int64 v5; // rdi
  unsigned __int64 v6; // r15
  int v9; // ebx
  _QWORD *v10; // r8
  unsigned __int64 v11; // rdx
  unsigned int *v12; // r14
  unsigned __int64 v13; // rcx
  int v14; // eax
  bool v16; // zf
  unsigned int v17; // eax
  __int64 *v18; // r8
  int v19; // r9d
  char *PoolWithTagPriority; // rax
  char *v21; // rsi
  unsigned __int16 v22; // ax
  char *v23; // rax
  char v24; // r8
  char *v25; // rsi
  unsigned __int16 v26; // ax
  __int16 v27; // cx
  _WORD v28[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned __int16 v29[6]; // [rsp+34h] [rbp-Ch] BYREF
  char v30; // [rsp+88h] [rbp+48h]

  v30 = a4;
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
    v6 -= v13;
    a2 = (_QWORD *)((char *)a2 + ((v11 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + 16);
    v14 = *((_DWORD *)v10 + 2);
    if ( v14 != *(_DWORD *)(a1 + 24) )
    {
      if ( v14 != 0xFFFF )
        return (unsigned int)-1073741811;
      v16 = *((_DWORD *)v10 + 3) == 12299;
LABEL_25:
      if ( !v16 )
        return (unsigned int)-1073741811;
      goto LABEL_11;
    }
    if ( *((_DWORD *)v10 + 3) == 1 )
      break;
    switch ( *((_DWORD *)v10 + 3) )
    {
      case 3:
        if ( *(_DWORD *)(v5 + 40) == 255 )
        {
          if ( v11 < 4 )
            return (unsigned int)-1073741811;
          if ( !a4 )
          {
            v17 = *v12;
            *(_DWORD *)(v5 + 40) = *v12;
LABEL_21:
            if ( v17 >= 0x100 )
              return (unsigned int)-1073741811;
          }
        }
        break;
      case 0xE:
        v24 = *(_BYTE *)(v5 + 89);
        if ( (v24 & 8) == 0 )
        {
          if ( v11 < 4 )
            return (unsigned int)-1073741811;
          *(_BYTE *)(v5 + 88) = *(_BYTE *)(v5 + 88) & 0xFB | (*v12 != 0 ? 4 : 0);
          *(_BYTE *)(v5 + 89) = v24 | 8;
        }
        break;
      case 0x13:
        break;
      case 0x15:
        if ( *(_DWORD *)(v5 + 36) != -1 )
          break;
        if ( v11 < 4 )
          return (unsigned int)-1073741811;
        v17 = *v12;
        *(_DWORD *)(v5 + 36) = *v12;
        goto LABEL_21;
      case 0x20:
        if ( *(_QWORD *)(v5 + 80) || !v11 )
          break;
        v9 = (*(__int64 (__fastcall **)(unsigned int *, unsigned __int64, _WORD *, __int64 *))(a1 + 320))(
               v12,
               v11,
               v28,
               &a5);
        *(_BYTE *)(v5 + 177) ^= (*(_BYTE *)(v5 + 177) ^ (16 * a5)) & 0x10;
        if ( v9 < 0 )
          return (unsigned int)v9;
        PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority(
                                        (POOL_TYPE)512,
                                        v28[0],
                                        0x676E7049u,
                                        LowPoolPriority);
        v21 = PoolWithTagPriority;
        if ( !PoolWithTagPriority )
          return (unsigned int)-1073741670;
        memmove(PoolWithTagPriority, v12, v28[0]);
        v22 = v28[0];
        *(_QWORD *)(v5 + 80) = v21;
        *(_WORD *)(v5 + 50) = v22;
        if ( (char *)a1 == &Ipv4Global )
        {
          a4 = v30;
          if ( v22 > 3u )
            *(_QWORD *)(v5 + 240) = v21 + 3;
          break;
        }
        v23 = v21 + 8;
LABEL_44:
        *(_QWORD *)(v5 + 240) = v23;
        goto LABEL_57;
      case 0x32:
        if ( v11 < 4 || (int)*v12 >= 3 )
          return (unsigned int)-1073741811;
        v18 = *(__int64 **)(*(_QWORD *)(v5 + 8) + 8LL);
        if ( v18 )
        {
          v19 = *v12 & 3;
          do
          {
            *((_DWORD *)v18 + 23) = v19 & 0xFFFFFFDF | *((_DWORD *)v18 + 23) & 0xFFFFFFDC | ((v19 & 3) == 0 ? 0x20 : 0);
            v18 = (__int64 *)*v18;
          }
          while ( v18 );
        }
        goto LABEL_57;
      case 0x33:
        break;
      default:
        v16 = *((_DWORD *)v10 + 3) == 60;
        goto LABEL_25;
    }
LABEL_11:
    if ( v6 < 0x10 )
      return (unsigned int)v9;
  }
  if ( *(_QWORD *)(v5 + 72) || !v11 )
    goto LABEL_11;
  v9 = (*(__int64 (__fastcall **)(unsigned int *, unsigned __int64, unsigned __int16 *, _WORD *, __int64 *))(a1 + 224))(
         v12,
         v11,
         v29,
         v28,
         &a5);
  *(_BYTE *)(v5 + 177) ^= (*(_BYTE *)(v5 + 177) ^ (16 * a5)) & 0x10;
  if ( v9 < 0 )
    return (unsigned int)v9;
  v25 = (char *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v28[0], 0x676E7049u, LowPoolPriority);
  if ( v25 )
  {
    memmove(v25, v12, v28[0]);
    v26 = v29[0];
    v27 = v28[0];
    *(_QWORD *)(v5 + 72) = v25;
    *(_WORD *)(v5 + 48) = v27;
    if ( v26 )
    {
      v23 = &v25[v26];
      goto LABEL_44;
    }
LABEL_57:
    a4 = v30;
    goto LABEL_11;
  }
  return (unsigned int)-1073741670;
}
