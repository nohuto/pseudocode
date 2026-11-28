/*
 * XREFs of sub_180569AEC @ 0x180569AEC
 * Callers:
 *     sub_180567F64 @ 0x180567F64 (sub_180567F64.c)
 *     sub_180568EFC @ 0x180568EFC (sub_180568EFC.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x180043520 (SHCreateItemFromParsingName.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180569408 @ 0x180569408 (sub_180569408.c)
 *     sub_180569960 @ 0x180569960 (sub_180569960.c)
 */

__int64 __fastcall sub_180569AEC(__int64 a1, const WCHAR *a2, unsigned int *a3)
{
  int v5; // ebx
  HRESULT v6; // eax
  int **v7; // r14
  unsigned int v8; // r15d
  char v9; // bp
  unsigned int v10; // edi
  const ITEMIDLIST *v11; // rax
  void *ppv; // [rsp+30h] [rbp-38h] BYREF
  int **v14; // [rsp+80h] [rbp+18h] BYREF
  void *v15; // [rsp+88h] [rbp+20h] BYREF

  if ( a3 )
    *a3 = 0;
  v5 = sub_180569960(a1, (__int64 *)&v14);
  if ( v5 >= 0 )
  {
    v6 = SHCreateItemFromParsingName(a2, 0LL, &stru_1805F46A0, &ppv);
    v7 = v14;
    v5 = v6;
    if ( v6 >= 0 )
    {
      if ( *v14 )
        v8 = **v14;
      else
        v8 = 0;
      v9 = 0;
      v10 = 0;
      do
      {
        if ( v9 || v10 >= v8 )
          break;
        v11 = (const ITEMIDLIST *)sub_1800A7B40(*v7, v10);
        if ( v11 )
        {
          v5 = SHCreateItemFromIDList(v11, &stru_1805F46A0, &v15);
          if ( v5 >= 0 )
          {
            v5 = (*(__int64 (__fastcall **)(void *, void *, __int64, int ***))(*(_QWORD *)ppv + 56LL))(
                   ppv,
                   v15,
                   805306368LL,
                   &v14);
            if ( v5 >= 0 && !(_DWORD)v14 )
            {
              if ( a3 )
                *a3 = v10;
              v9 = 1;
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
          }
        }
        else
        {
          v5 = -2147467259;
        }
        ++v10;
      }
      while ( v5 >= 0 );
      if ( v5 >= 0 )
        v5 = v9 == 0;
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    sub_180569408((__int64)v7);
  }
  return (unsigned int)v5;
}
