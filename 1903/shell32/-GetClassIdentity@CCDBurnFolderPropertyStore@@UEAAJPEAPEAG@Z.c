/*
 * XREFs of ?GetClassIdentity@CCDBurnFolderPropertyStore@@UEAAJPEAPEAG@Z @ 0x180327640
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1801069BE (memset_0.c)
 */

__int64 __fastcall CCDBurnFolderPropertyStore::GetClassIdentity(
        CCDBurnFolderPropertyStore *this,
        unsigned __int16 **a2)
{
  unsigned int v2; // ebx
  unsigned __int16 *v4; // rax
  unsigned __int16 *v5; // rcx
  unsigned __int16 *v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  char *v9; // rax
  __int64 v10; // r10
  unsigned __int16 v11; // r11
  unsigned __int16 *v12; // rax
  __int64 v13; // rax
  unsigned __int64 v14; // rdi

  v2 = 0;
  *a2 = 0LL;
  if ( is_mul_ok(0x16uLL, 2uLL) )
  {
    v4 = (unsigned __int16 *)CoTaskMemAlloc(0x2CuLL);
    *a2 = v4;
    v5 = v4;
    if ( v4 )
    {
      v6 = v4;
      v7 = 22LL;
      v8 = 0LL;
      v9 = (char *)((char *)L"CDBurnFolderPropStore" - (char *)v4);
      do
      {
        v10 = v7 - 1;
        if ( v7 == 1 )
          break;
        v11 = *(unsigned __int16 *)((char *)v6 + (_QWORD)v9);
        if ( !v11 )
          break;
        *v6 = v11;
        ++v8;
        ++v6;
        --v7;
      }
      while ( v10 );
      v12 = v6 - 1;
      if ( v7 )
        v12 = v6;
      *v12 = 0;
      v13 = v8 - 1;
      if ( v7 )
        v13 = v8;
      v14 = 22 - v13;
      if ( v7 && v14 > 1 && 2 * v14 > 2 )
        memset_0(&v5[v13 + 1], 0, 2 * v14 - 2);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return v2;
}
