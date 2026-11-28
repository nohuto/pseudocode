/*
 * XREFs of sub_1400093B0 @ 0x1400093B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_14000160C @ 0x14000160C (sub_14000160C.c)
 *     sub_14000976C @ 0x14000976C (sub_14000976C.c)
 *     sub_1400115D0 @ 0x1400115D0 (sub_1400115D0.c)
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     sub_140012DCC @ 0x140012DCC (sub_140012DCC.c)
 *     sub_140012EF4 @ 0x140012EF4 (sub_140012EF4.c)
 *     sub_140013460 @ 0x140013460 (sub_140013460.c)
 *     sub_140019B90 @ 0x140019B90 (sub_140019B90.c)
 *     sub_14001AEE0 @ 0x14001AEE0 (sub_14001AEE0.c)
 *     sub_14002AB88 @ 0x14002AB88 (sub_14002AB88.c)
 *     sub_14002ABD0 @ 0x14002ABD0 (sub_14002ABD0.c)
 *     sub_14002F280 @ 0x14002F280 (sub_14002F280.c)
 *     sub_140038BF0 @ 0x140038BF0 (sub_140038BF0.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140055CC4 @ 0x140055CC4 (sub_140055CC4.c)
 *     sub_1400576EC @ 0x1400576EC (sub_1400576EC.c)
 *     sub_14007116C @ 0x14007116C (sub_14007116C.c)
 */

__int64 __fastcall sub_1400093B0(__int64 a1)
{
  _QWORD *v2; // r14
  int v3; // edi
  char v4; // r12
  __int64 v5; // rcx
  int v6; // ebx
  __int64 v7; // rcx
  unsigned int v8; // eax
  int v9; // r8d
  unsigned int v10; // ebx
  unsigned int v11; // eax
  void *v12; // rdi
  HANDLE ProcessHeap; // rax
  unsigned int v14; // ebx
  __int64 v16; // rcx
  __int64 v17; // [rsp+40h] [rbp-78h] BYREF
  __int64 v18; // [rsp+48h] [rbp-70h]
  LPVOID lpMem; // [rsp+50h] [rbp-68h]
  __int128 v20; // [rsp+58h] [rbp-60h]
  __int64 v21; // [rsp+68h] [rbp-50h]
  __int128 v22; // [rsp+70h] [rbp-48h] BYREF
  __int64 v23; // [rsp+80h] [rbp-38h]
  unsigned int v24; // [rsp+C0h] [rbp+8h] BYREF
  int v25; // [rsp+C8h] [rbp+10h] BYREF
  __int64 v26; // [rsp+D0h] [rbp+18h] BYREF

  v2 = *(_QWORD **)(a1 + 8);
  v3 = 0;
  v24 = 0;
  v26 = 0LL;
  v4 = 0;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 47LL, &unk_14008AE40);
  }
  v17 = 0LL;
  v18 = 0LL;
  lpMem = 0LL;
  if ( (unsigned int)sub_1400115D0(v2) )
  {
    v3 = 1;
  }
  else if ( byte_1400AA288 && !byte_1400AA12D )
  {
    sub_140019B90(&stru_140091218);
  }
  byte_1400AA288 = 0;
  byte_1400AA12D = 0;
  if ( *((_DWORD *)v2 + 11) == -1073741276 || *((_DWORD *)v2 + 11) == -1073741714 && *((_DWORD *)v2 + 12) == -1073741711 )
    v3 |= 2u;
  v6 = *(_DWORD *)(v2[3] + 488LL);
  if ( (unsigned int)sub_14002AB88(v5) )
  {
    if ( (unsigned int)(v6 - 1) <= 1 )
      v3 |= 0x18u;
    goto LABEL_11;
  }
  if ( (unsigned int)sub_14002ABD0() )
  {
    if ( (unsigned int)(v6 - 1) > 1 )
      goto LABEL_11;
    goto LABEL_10;
  }
  if ( (unsigned int)sub_14000160C(v7, (__int64)v2) )
LABEL_10:
    v3 |= 8u;
LABEL_11:
  *(_DWORD *)(a1 + 24) = 1;
  while ( 1 )
  {
    v20 = 0uLL;
    v21 = 0LL;
    v22 = 0uLL;
    v23 = 0LL;
    v8 = sub_14000976C(v2[2], v2, 0LL);
    sub_140012EF4(v8, &v22);
    v10 = sub_14001AEE0(1, v3, v9, (unsigned int)&v17, (__int64)&v24, (__int64)&v26);
    sub_140012DCC();
    if ( v10 )
      break;
    v11 = v24;
    if ( !v24 )
    {
      if ( !lpMem || (_DWORD)v18 == v24 )
      {
        if ( v26 )
        {
          v10 = sub_1400576EC(*v2);
          sub_140038BF0(v26);
        }
      }
      else
      {
        v10 = sub_14002F280(*v2, &v17);
        memset(lpMem, 0, (unsigned int)v18);
        v12 = lpMem;
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v12);
        v4 = 1;
      }
      break;
    }
    v25 = 1;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 48LL, &unk_14008AE40, v24);
      v11 = v24;
    }
    v24 = v11 | 0x10000;
    v14 = sub_14007116C(v2, v11 | 0x10000, 1LL, &v25);
    if ( v14
      && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055CC4(*((_QWORD *)off_1400A5178 + 2), 49LL, &unk_14008AE40, v24, v14);
    }
    if ( v14 || v25 )
    {
      v10 = 1223;
      break;
    }
    while ( v14 < 0x19 )
    {
      if ( !*(_DWORD *)(a1 + 24) )
      {
        v10 = 995;
        goto LABEL_45;
      }
      Sleep(0x12Cu);
      ++v14;
    }
  }
LABEL_45:
  if ( *((_DWORD *)v2 + 11) == -1073741276 || *((_DWORD *)v2 + 11) == -1073741714 && *((_DWORD *)v2 + 12) == -1073741711 )
    *((_DWORD *)v2 + 12) = 0;
  if ( v10 )
  {
    if ( v10 == 995 )
      return v10;
    if ( v10 != 1223
      && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x4000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 50LL, &unk_14008AE40, v10);
    }
    v16 = 37LL;
    return (unsigned int)sub_140012CF0(v16, 0LL);
  }
  if ( !v4 )
  {
    v16 = 38LL;
    return (unsigned int)sub_140012CF0(v16, 0LL);
  }
  v10 = sub_140012CF0(36LL, 0LL);
  sub_140013460(*v2, 1LL);
  return v10;
}
