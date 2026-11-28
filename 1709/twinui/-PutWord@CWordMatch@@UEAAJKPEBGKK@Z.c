/*
 * XREFs of ?PutWord@CWordMatch@@UEAAJKPEBGKK@Z @ 0x18034EF30
 * Callers:
 *     <none>
 * Callees:
 *     ?_PutWordMatch@CWordMatch@@AEAAJKPEBGKK@Z @ 0x1803531EC (-_PutWordMatch@CWordMatch@@AEAAJKPEBGKK@Z.c)
 */

__int64 __fastcall CWordMatch::PutWord(CWordMatch *this, int cwc, const wchar_t *pszInBuf, unsigned int cchSrcLen)
{
  __int64 v4; // r13
  signed int v5; // r9d
  int v6; // r10d
  unsigned int v7; // edi
  const wchar_t *v10; // rbx
  const wchar_t *v11; // rbp
  __int64 v12; // rdx
  unsigned __int64 v13; // rax
  int v14; // esi
  unsigned int v15; // eax
  bool v16; // zf
  unsigned int v18; // [rsp+20h] [rbp-28h]

  v4 = cwc;
  v5 = 0;
  v6 = 0;
  v7 = cwc;
  v10 = pszInBuf;
  v11 = pszInBuf;
  do
  {
    if ( this->_fMatch )
      break;
    v12 = v10 - pszInBuf;
    if ( v12 >= v4 )
      break;
    v13 = 0LL;
    while ( *v10 != asc_18059AE38[v13] )
    {
      ++v13;
      v14 = 1;
      if ( v13 >= 3 )
        goto LABEL_9;
    }
    v14 = 0;
LABEL_9:
    if ( v14 )
    {
      v15 = v7 + 1;
      v7 = v14;
      if ( v6 )
        v7 = v15;
      else
        v11 = v10;
      v16 = v12 == (_DWORD)v4 - 1;
    }
    else
    {
      v16 = v6 == 1;
    }
    if ( v16 )
      v5 = CWordMatch::_PutWordMatch(this, v7, v11, v5, v18);
    ++v10;
    v6 = v14;
  }
  while ( v5 >= 0 );
  return (unsigned int)v5;
}
