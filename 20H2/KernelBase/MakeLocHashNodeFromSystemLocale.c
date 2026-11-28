/*
 * XREFs of MakeLocHashNodeFromSystemLocale @ 0x18001A4E4
 * Callers:
 *     MakeLocHashNode @ 0x180018234 (MakeLocHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x18002E058 (MakeNamedLocaleHashNode.c)
 * Callees:
 *     GetLocaleNullStringFromArrayInPool @ 0x1800046D4 (GetLocaleNullStringFromArrayInPool.c)
 *     CreateLocaleHashNode @ 0x18001A49C (CreateLocaleHashNode.c)
 *     InsertLocaleHashNode @ 0x18001A5F8 (InsertLocaleHashNode.c)
 *     GetNamedLocaleHashNode @ 0x18001CB40 (GetNamedLocaleHashNode.c)
 *     GetTransientLCID @ 0x180081364 (GetTransientLCID.c)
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
  *((_QWORD *)result + 5) = qword_1802B92A0;
  v6 = *((_QWORD *)result + 5);
  *((_QWORD *)result + 7) = qword_1802B92A0;
  result[16] = dword_1802B9284;
  LocaleNullStringFromArrayInPool = v6 + 2 * (*a1 + 1LL);
  *((_QWORD *)result + 1) = LocaleNullStringFromArrayInPool;
  *((_QWORD *)result + 2) = v6 + 2 * (a1[46] + 1LL);
  *((_WORD *)result + 36) = *((_WORD *)a1 + 5);
  *((_WORD *)result + 37) = (unsigned __int8)*((_WORD *)a1 + 61);
  *((_WORD *)result + 38) = *((unsigned __int8 *)a1 + 123);
  if ( (a2 & 0xF0000) != 0 )
    LocaleNullStringFromArrayInPool = GetLocaleNullStringFromArrayInPool(
                                        qword_1802B92A0,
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
