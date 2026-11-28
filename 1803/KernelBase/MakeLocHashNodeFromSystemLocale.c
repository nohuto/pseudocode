/*
 * XREFs of MakeLocHashNodeFromSystemLocale @ 0x18000B3DC
 * Callers:
 *     MakeLocHashNode @ 0x1800096C0 (MakeLocHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x18003A500 (MakeNamedLocaleHashNode.c)
 * Callees:
 *     CreateLocaleHashNode @ 0x18000B3A0 (CreateLocaleHashNode.c)
 *     InsertLocaleHashNode @ 0x18000B4E8 (InsertLocaleHashNode.c)
 *     GetNamedLocaleHashNode @ 0x18000C740 (GetNamedLocaleHashNode.c)
 *     GetTransientLCID @ 0x180044438 (GetTransientLCID.c)
 *     GetLocaleNullStringFromArrayInPool @ 0x1800B11EC (GetLocaleNullStringFromArrayInPool.c)
 */

_DWORD *__fastcall MakeLocHashNodeFromSystemLocale(unsigned int *a1, unsigned int a2)
{
  _DWORD *result; // rax
  _DWORD *v5; // rbx
  __int64 v6; // r10
  __int64 LocaleNullStringFromArrayInPool; // rdx
  __int64 NamedLocaleHashNode; // rax

  result = CreateLocaleHashNode(a2);
  v5 = result;
  if ( !result )
    return result;
  *((_QWORD *)result + 4) = a1;
  *((_QWORD *)result + 6) = a1;
  *((_QWORD *)result + 5) = qword_18023F540;
  v6 = *((_QWORD *)result + 5);
  *((_QWORD *)result + 7) = qword_18023F540;
  result[16] = dword_18023F524;
  LocaleNullStringFromArrayInPool = v6 + 2 * (*a1 + 1LL);
  *((_QWORD *)result + 1) = LocaleNullStringFromArrayInPool;
  *((_QWORD *)result + 2) = v6 + 2 * (a1[46] + 1LL);
  *((_WORD *)result + 36) = *((_WORD *)a1 + 5);
  *((_WORD *)result + 37) = (unsigned __int8)*((_WORD *)a1 + 61);
  *((_WORD *)result + 38) = *((unsigned __int8 *)a1 + 123);
  if ( (a2 & 0xF0000) != 0 )
    LocaleNullStringFromArrayInPool = GetLocaleNullStringFromArrayInPool(
                                        qword_18023F540,
                                        a1[54],
                                        (HIWORD(a2) & 0xF) - 1);
  *((_QWORD *)v5 + 3) = LocaleNullStringFromArrayInPool;
  if ( (a1[6] & 1) != 0 )
  {
    v5[17] = 33;
  }
  else
  {
    v5[17] = 17;
    NamedLocaleHashNode = GetNamedLocaleHashNode((STRSAFE_LPCWSTR)(v6 + 2 * (a1[73] + 1LL)));
    *((_QWORD *)v5 + 12) = NamedLocaleHashNode;
    if ( NamedLocaleHashNode )
      goto LABEL_7;
  }
  *((_QWORD *)v5 + 12) = v5;
LABEL_7:
  if ( a2 == 4096 )
    *v5 = GetTransientLCID(*((_QWORD *)v5 + 1));
  return (_DWORD *)InsertLocaleHashNode(v5);
}
