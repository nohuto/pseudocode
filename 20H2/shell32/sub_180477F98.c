/*
 * XREFs of sub_180477F98 @ 0x180477F98
 * Callers:
 *     sub_18007478C @ 0x18007478C (sub_18007478C.c)
 *     sub_1800B5198 @ 0x1800B5198 (sub_1800B5198.c)
 *     sub_180475008 @ 0x180475008 (sub_180475008.c)
 *     sub_180476AE0 @ 0x180476AE0 (sub_180476AE0.c)
 *     sub_1804772C0 @ 0x1804772C0 (sub_1804772C0.c)
 *     sub_18047A160 @ 0x18047A160 (sub_18047A160.c)
 * Callees:
 *     sub_1800A8188 @ 0x1800A8188 (sub_1800A8188.c)
 *     sub_1801BC394 @ 0x1801BC394 (sub_1801BC394.c)
 *     sub_1801EAB94 @ 0x1801EAB94 (sub_1801EAB94.c)
 */

__int64 __fastcall sub_180477F98(ITEMIDLIST *pv, _QWORD *a2, int a3)
{
  unsigned int v3; // edi
  int v6; // r8d
  int v7; // r8d
  int v8; // r8d
  int v9; // r8d
  const WCHAR *v10; // rbx
  __int64 v11; // rax

  v3 = 0;
  *a2 = 0LL;
  if ( a3 )
  {
    v6 = a3 - 1;
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        v8 = v7 - 1;
        if ( v8 )
        {
          v9 = v8 - 1;
          if ( v9 )
          {
            if ( v9 != 1 )
              return (unsigned int)-2147024809;
            v10 = L"SCOOBEPinned";
          }
          else
          {
            v10 = L"OOBEPinned";
          }
        }
        else
        {
          v10 = L"EnterprisePinned";
        }
      }
      else
      {
        v10 = L"OEMPinned";
      }
    }
    else
    {
      v10 = L"SystemPinned";
    }
  }
  else
  {
    v10 = L"UserPinned";
  }
  v11 = sub_1800A8188(pv, -1091633122);
  if ( v11 )
  {
    *(_DWORD *)(v11 + 4) = -1091633152;
    sub_1801BC394(pv);
  }
  *a2 = sub_1801EAB94(pv, -1091633122, v10);
  return v3;
}
