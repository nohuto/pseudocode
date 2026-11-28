/*
 * XREFs of sub_18001D744 @ 0x18001D744
 * Callers:
 *     sub_18001D668 @ 0x18001D668 (sub_18001D668.c)
 *     sub_1801F6B80 @ 0x1801F6B80 (sub_1801F6B80.c)
 *     sub_180281D28 @ 0x180281D28 (sub_180281D28.c)
 *     sub_1803B344C @ 0x1803B344C (sub_1803B344C.c)
 *     sub_18051D548 @ 0x18051D548 (sub_18051D548.c)
 *     sub_1805660F0 @ 0x1805660F0 (sub_1805660F0.c)
 * Callees:
 *     SHParseDisplayName @ 0x18004EDD0 (SHParseDisplayName.c)
 *     sub_1800A6F0C @ 0x1800A6F0C (sub_1800A6F0C.c)
 *     sub_1800B420C @ 0x1800B420C (sub_1800B420C.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801FA560 @ 0x1801FA560 (sub_1801FA560.c)
 */

__int64 __fastcall sub_18001D744(unsigned __int16 *a1, LPITEMIDLIST *a2)
{
  unsigned int v3; // ecx
  unsigned int v5; // ebx
  void *v6; // rcx
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  int v14; // edx
  __int64 v15; // rcx
  __int64 *v16; // rcx
  __int64 v17; // rax
  void *v18; // rdi
  __int64 v19; // rcx
  ITEMIDLIST *v20; // rdi
  void *pv; // [rsp+30h] [rbp-20h] BYREF
  IStream *pstm; // [rsp+38h] [rbp-18h] BYREF
  ULARGE_INTEGER pui; // [rsp+40h] [rbp-10h] BYREF

  *a2 = 0LL;
  v3 = *a1;
  v5 = -2147024809;
  if ( v3 <= 0x15 )
  {
    if ( v3 >= 0x14 )
    {
      if ( *((_QWORD *)a1 + 1) >= 0xFFFFuLL )
        return v5;
      v14 = *((_DWORD *)a1 + 2);
    }
    else
    {
      v9 = v3 - 2;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( v10 )
        {
          v11 = v10 - 5;
          if ( !v11 )
            return (unsigned int)SHParseDisplayName(*((PCWSTR *)a1 + 1), 0LL, a2, 0, 0LL);
          v12 = v11 - 1;
          if ( !v12 || (v13 = v12 - 4) == 0 )
          {
            v15 = *((_QWORD *)a1 + 1);
            return (unsigned int)sub_1801FA560(v15);
          }
          if ( v13 != 6 )
            return v5;
        }
        v14 = *((_DWORD *)a1 + 2);
        if ( v14 >= 0xFFFF )
          return v5;
      }
      else
      {
        v14 = (__int16)a1[4];
      }
    }
    return (unsigned int)SHGetSpecialFolderLocation_0(0LL, v14 | 0x8000, a2);
  }
  switch ( v3 )
  {
    case 0x1011u:
      if ( (unsigned int)sub_1800B420C(*((_QWORD *)a1 + 2), *((unsigned int *)a1 + 2)) )
      {
        v6 = (void *)*((_QWORD *)a1 + 2);
        return (unsigned int)sub_1800D0680(v6);
      }
      return v5;
    case 0x1Fu:
      return (unsigned int)SHParseDisplayName(*((PCWSTR *)a1 + 1), 0LL, a2, 0, 0LL);
    case 0x42u:
      if ( (***((int (__fastcall ****)(_QWORD, const IID *, IStream **))a1 + 1))(
             *((_QWORD *)a1 + 1),
             &stru_1805F6110,
             &pstm) >= 0 )
      {
        pui.QuadPart = 0LL;
        v5 = IStream_Size(pstm, &pui);
        if ( (v5 & 0x80000000) == 0 )
        {
          v5 = -2147024809;
          if ( !pui.HighPart )
          {
            v5 = sub_1800A6F0C(v19, 1LL, pui.LowPart, &pv);
            if ( (v5 & 0x80000000) == 0 )
            {
              v20 = (ITEMIDLIST *)pv;
              v5 = IStream_Read(pstm, pv, pui.LowPart);
              if ( (v5 & 0x80000000) == 0 )
              {
                v5 = -2147024809;
                if ( (unsigned int)sub_1800B420C(v20, pui.LowPart) )
                {
                  *a2 = v20;
                  v20 = 0LL;
                  v5 = 0;
                }
              }
              CoTaskMemFree(v20);
            }
          }
        }
        ((void (__fastcall *)(IStream *))pstm->lpVtbl->Release)(pstm);
      }
      return v5;
  }
  if ( v3 != 8209 )
  {
    if ( v3 != 16393 )
      return v5;
    v16 = (__int64 *)*((_QWORD *)a1 + 1);
    if ( !v16 )
      return v5;
    v15 = *v16;
    return (unsigned int)sub_1801FA560(v15);
  }
  if ( SafeArrayGetDim(*((SAFEARRAY **)a1 + 1)) == 1 )
  {
    v17 = *((_QWORD *)a1 + 1);
    v18 = *(void **)(v17 + 16);
    if ( (unsigned int)sub_1800B420C(v18, *(unsigned int *)(v17 + 24)) )
    {
      v6 = v18;
      return (unsigned int)sub_1800D0680(v6);
    }
  }
  return v5;
}
