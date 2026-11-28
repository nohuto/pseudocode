/*
 * XREFs of sub_18001ECD4 @ 0x18001ECD4
 * Callers:
 *     sub_18001EB60 @ 0x18001EB60 (sub_18001EB60.c)
 * Callees:
 *     sub_18001EDD0 @ 0x18001EDD0 (sub_18001EDD0.c)
 *     sub_18001EE04 @ 0x18001EE04 (sub_18001EE04.c)
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 */

__int64 __fastcall sub_18001ECD4(__int64 a1, __int64 a2, IUnknown *a3, __int64 a4, void **ppv)
{
  HRESULT v8; // edi
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rax

  v8 = -2147024882;
  *ppv = 0LL;
  v9 = sub_180040F50(0x48uLL);
  v10 = v9;
  if ( v9 )
  {
    *(_DWORD *)(v9 + 36) = 0;
    *(_QWORD *)v9 = &off_1805970C0;
    *(_DWORD *)(v9 + 8) = 1;
    *(_DWORD *)(v9 + 32) = 1;
    *(_QWORD *)(v9 + 48) = 0LL;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v11 = sub_1800A86B0(4LL);
    *(_QWORD *)(v10 + 48) = v11;
    if ( v11 )
    {
      v8 = sub_18001EE04((LPVOID)v10);
      if ( v8 >= 0 )
      {
        IUnknown_Set((IUnknown **)(v10 + 24), a3);
        *(_QWORD *)(v10 + 16) = a1;
        *(_QWORD *)(v10 + 64) = a2;
        v8 = QISearch((void *)v10, &stru_1805970A0, &stru_1805F9410, ppv);
      }
    }
    sub_18001EDD0((LPVOID)v10);
  }
  return (unsigned int)v8;
}
