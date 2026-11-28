/*
 * XREFs of sub_18007478C @ 0x18007478C
 * Callers:
 *     sub_180074690 @ 0x180074690 (sub_180074690.c)
 * Callees:
 *     sub_180009300 @ 0x180009300 (sub_180009300.c)
 *     ILFindLastID @ 0x18004FBE0 (ILFindLastID.c)
 *     SHELL32_20 @ 0x18004FC10 (SHELL32_20.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_180074ACC @ 0x180074ACC (sub_180074ACC.c)
 *     sub_180074E24 @ 0x180074E24 (sub_180074E24.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180477F98 @ 0x180477F98 (sub_180477F98.c)
 */

__int64 __fastcall sub_18007478C(__int64 a1, LPVOID *a2)
{
  LPVOID *v2; // rsi
  char v4; // r14
  int v5; // r12d
  char v6; // r15
  char v7; // di
  HRESULT v8; // ebx
  char *v9; // rdi
  LPITEMIDLIST ID; // rax
  unsigned __int16 *v11; // rdx
  unsigned __int64 cb; // r9
  unsigned __int64 v13; // r8
  __int64 v14; // r10
  unsigned __int16 *v15; // rcx
  unsigned __int16 *v16; // r9
  bool v17; // zf
  LPITEMIDLIST v18; // r14
  LPITEMIDLIST v19; // r15
  LPITEMIDLIST v20; // rcx
  int v21; // edx
  LPITEMIDLIST v22; // rcx
  __int64 v23; // r12
  unsigned int v24; // esi
  char *v25; // rax
  int v27; // edx
  char v28; // [rsp+31h] [rbp-3Fh]
  char v29; // [rsp+32h] [rbp-3Eh]
  int v30; // [rsp+34h] [rbp-3Ch]
  int v31; // [rsp+38h] [rbp-38h] BYREF
  LPVOID *v32; // [rsp+40h] [rbp-30h]
  LPITEMIDLIST ppidlOut; // [rsp+48h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-20h] BYREF
  char pv[8]; // [rsp+58h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+38h]

  v2 = a2;
  v32 = a2;
  *a2 = 0LL;
  sub_180009300(dword_1806DB900, 1u);
  v4 = *(_BYTE *)(a1 + 48) & 1;
  v5 = *(_DWORD *)(a1 + 48) & 4;
  v28 = v4;
  v30 = v5;
  if ( v4 && (*(_BYTE *)(a1 + 48) & 2) == 0 )
  {
    v6 = 0;
    v29 = 0;
  }
  else
  {
    v6 = 1;
    v29 = 1;
  }
  while ( 1 )
  {
    v7 = 0;
    v8 = IStream_Read(*(IStream **)(a1 + 32), pv, 1u);
    if ( v8 < 0 )
      return (unsigned int)v8;
    if ( pv[0] == -1 )
      return 1;
    ppidl = 0LL;
    v8 = SHGetSpecialFolderLocation_0(0LL, (unsigned __int8)pv[0], &ppidl);
    if ( v8 < 0 )
      return (unsigned int)v8;
    v8 = IStream_ReadPidl(*(IStream **)(a1 + 32), &ppidlOut);
    if ( v8 >= 0 )
    {
      v9 = 0LL;
      if ( ppidlOut && ppidlOut->mkid.cb )
      {
        ID = ILFindLastID(ppidlOut);
        v11 = 0LL;
        cb = ID->mkid.cb;
        v13 = (unsigned __int64)ID + cb;
        v14 = *(unsigned __int16 *)((char *)ID + cb - 2);
        if ( (_WORD)v14 )
        {
          if ( v14 + 8 < cb )
          {
            v11 = (USHORT *)((char *)&ID->mkid.cb + v14);
            if ( *(USHORT *)((char *)&ID->mkid.cb + v14) < 8u
              || HIWORD(*((_DWORD *)v11 + 1)) != 0xBEEF
              || (unsigned int)v14 + *v11 > (unsigned int)cb )
            {
              v11 = 0LL;
            }
          }
        }
        if ( v11 )
        {
          do
          {
            if ( *((_DWORD *)v11 + 1) == -1091633108 )
              break;
            v15 = 0LL;
            if ( (unsigned __int64)(v11 + 4) <= v13 )
            {
              v16 = (unsigned __int16 *)((char *)v11 + *v11);
              if ( (unsigned __int64)v16 <= v13 )
              {
                v15 = (unsigned __int16 *)((char *)v11 + *v11);
                if ( v16 == (unsigned __int16 *)v13
                  || (unsigned __int64)(v16 + 4) > v13
                  || HIWORD(*((_DWORD *)v16 + 1)) != 0xBEEF
                  || (unsigned __int64)v16 + *v16 > v13
                  || v16 < v11 + 4 )
                {
                  v15 = 0LL;
                }
              }
            }
            v11 = v15;
          }
          while ( v15 );
          v2 = v32;
          if ( v11 )
          {
            if ( *v11 >= 0x10u )
            {
              if ( !v11[1] )
              {
                v17 = v4 == 0;
                goto LABEL_27;
              }
              v27 = 18;
            }
            else
            {
              v27 = 17;
            }
            sub_18006CA9C((int)retaddr, v27, (int)"Shell\\inc\\PinningTimeHelpers.h", -2147418113);
          }
        }
      }
      v17 = v6 == 0;
LABEL_27:
      if ( v17 || !v5 && (unsigned __int8)sub_180074E24(ppidlOut) )
      {
        v7 = 1;
LABEL_45:
        CoTaskMemFree(ppidlOut);
        goto LABEL_46;
      }
      v18 = ppidl;
      v19 = ppidlOut;
      if ( ppidl )
      {
        v20 = ppidl;
        if ( ppidlOut )
        {
          v21 = 2;
          do
          {
            if ( !v20->mkid.cb )
              break;
            v21 += v20->mkid.cb;
            v20 = (LPITEMIDLIST)((char *)v20 + v20->mkid.cb);
          }
          while ( v20 );
          v22 = ppidlOut;
          v23 = (unsigned int)(v21 - 2);
          v24 = 2;
          do
          {
            if ( !v22->mkid.cb )
              break;
            v24 += v22->mkid.cb;
            v22 = (LPITEMIDLIST)((char *)v22 + v22->mkid.cb);
          }
          while ( v22 );
          v25 = (char *)CoTaskMemAlloc(v24 + (unsigned int)v23);
          v9 = v25;
          if ( v25 )
          {
            memset(v25, 0, v24 + (unsigned int)v23);
            memcpy(v9, v18, (unsigned int)v23);
            memcpy(&v9[v23], v19, v24);
          }
          v2 = v32;
          v5 = v30;
          goto LABEL_39;
        }
LABEL_62:
        v9 = (char *)SHELL32_20(&v20->mkid.cb);
      }
      else if ( ppidlOut )
      {
        v20 = ppidlOut;
        goto LABEL_62;
      }
LABEL_39:
      *v2 = v9;
      if ( v9 )
      {
        v8 = 0;
        if ( (int)sub_180074ACC(v9, &v31) >= 0 && v31 != 6 || (v8 = sub_180477F98(*v2), v8 >= 0) )
        {
          if ( *(_DWORD *)(a1 + 40) )
            v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPVOID, LPVOID *))(**(_QWORD **)(a1 + 16) + 88LL))(
                   *(_QWORD *)(a1 + 16),
                   *(unsigned int *)(a1 + 44),
                   *v2,
                   v2);
        }
      }
      else
      {
        v8 = -2147024882;
      }
      v7 = 0;
      v4 = v28;
      goto LABEL_45;
    }
LABEL_46:
    CoTaskMemFree(ppidl);
    if ( !v7 )
      return (unsigned int)v8;
    v6 = v29;
  }
}
