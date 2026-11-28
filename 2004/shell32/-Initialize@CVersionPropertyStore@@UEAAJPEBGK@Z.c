/*
 * XREFs of ?Initialize@CVersionPropertyStore@@UEAAJPEBGK@Z @ 0x180098BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_LoadVersionInfo@@YAJPEBGKPEAPEAX@Z @ 0x180098C9C (-_LoadVersionInfo@@YAJPEBGKPEAPEAX@Z.c)
 */

__int64 __fastcall CVersionPropertyStore::Initialize(void **this, const unsigned __int16 *a2, char a3)
{
  __int64 result; // rax
  _WORD *v6; // rcx
  __int64 v7; // rdx
  signed __int64 v8; // rbx
  __int16 v9; // ax
  _WORD *v10; // rax

  result = 2147680261LL;
  if ( (a3 & 2) == 0 )
  {
    result = _LoadVersionInfo(a2, 7u, this + 5);
    if ( (int)result >= 0 )
    {
      result = _LoadVersionInfo(a2, 6u, this + 6);
      if ( (int)result >= 0 )
      {
        v6 = this + 7;
        v7 = 260LL;
        v8 = (char *)a2 - (char *)(this + 7);
        do
        {
          if ( v7 == -2147483386 )
            break;
          v9 = *(_WORD *)((char *)v6 + v8);
          if ( !v9 )
            break;
          *v6++ = v9;
          --v7;
        }
        while ( v7 );
        v10 = v6 - 1;
        if ( v7 )
          v10 = v6;
        *v10 = 0;
        return v7 == 0 ? 0x8007007A : 0;
      }
    }
  }
  return result;
}
