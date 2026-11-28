/*
 * XREFs of sub_1804A0504 @ 0x1804A0504
 * Callers:
 *     sub_1800F1410 @ 0x1800F1410 (sub_1800F1410.c)
 * Callees:
 *     sub_1800F3FD4 @ 0x1800F3FD4 (sub_1800F3FD4.c)
 *     memmove @ 0x18012D8E3 (memmove.c)
 *     sub_1804A026C @ 0x1804A026C (sub_1804A026C.c)
 */

__int64 __fastcall sub_1804A0504(__int64 a1, DirectUI::Element *a2, _DWORD *a3)
{
  unsigned __int16 v6; // ax
  __int64 result; // rax
  __int64 v8; // rbx
  int v9; // edx
  _QWORD *v10; // r9
  __int64 *v11; // [rsp+48h] [rbp+20h] BYREF

  v6 = StrToID(L"PreviewMetadataSpacer");
  result = (__int64)DirectUI::Element::FindDescendent(a2, v6);
  v8 = result;
  if ( result )
  {
    result = sub_1800F3FD4(a3, result);
    if ( (_DWORD)result != -1 )
    {
      v9 = *a3;
      if ( (*a3 & 0xFFFFFFF) - (_DWORD)result != 1 )
      {
        v10 = a3 + 2;
        if ( (v9 & 0x10000000) != 0 )
          v10 = (_QWORD *)*v10;
        memmove(
          &v10[(unsigned int)result],
          &v10[(unsigned int)(result + 1)],
          8LL * ((*a3 & 0xFFFFFFF) - (unsigned int)result - 1));
        v9 = *a3;
      }
      result = v9 ^ (v9 ^ (v9 - 1)) & 0xFFFFFFFu;
      *a3 = result;
    }
    if ( *(_DWORD *)(a1 + 48) == 3 )
    {
      result = *a3 & 0xFFFFFFF;
      if ( (unsigned int)result > 3 )
      {
        result = sub_1804A026C((__int64)a3, 2u, &v11);
        if ( (int)result >= 0 )
        {
          result = (__int64)v11;
          *v11 = v8;
        }
      }
    }
  }
  return result;
}
