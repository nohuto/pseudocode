/*
 * XREFs of ?GetEmbeddability@CTTFProps@@UEAAJPEAPEAG@Z @ 0x180107650
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall CTTFProps::GetEmbeddability(CTTFProps *this, unsigned __int16 **a2)
{
  bool v2; // cf
  unsigned int v5; // ebx
  unsigned int v6; // esi
  unsigned __int16 *v7; // rdi
  unsigned __int16 *v8; // rax
  bool v9; // zf
  unsigned __int16 v10; // cx
  WCHAR Buffer[256]; // [rsp+20h] [rbp-228h] BYREF

  v2 = *((_DWORD *)this + 13) != 0;
  *a2 = 0LL;
  v5 = v2 ? 0 : 0x80004005;
  if ( v2 - 1 >= 0 )
  {
    v6 = 0;
    v7 = (unsigned __int16 *)&unk_1806114F2;
    while ( 1 )
    {
      v8 = *a2;
      v9 = *a2 == 0LL;
      if ( *a2 )
        break;
      v10 = *((_WORD *)this + 32);
      if ( (v10 & *(v7 - 1)) != 0 || v10 == *(v7 - 1) )
      {
        LoadStringW(g_hinst, *v7, Buffer, 256);
        v8 = SysAllocString(Buffer);
        *a2 = v8;
      }
      ++v6;
      v7 += 2;
      if ( v6 >= 5 )
      {
        v9 = v8 == 0LL;
        break;
      }
    }
    if ( v9 )
      return (unsigned int)-2147467259;
  }
  return v5;
}
