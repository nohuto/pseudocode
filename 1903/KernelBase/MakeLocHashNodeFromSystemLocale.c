/*
 * XREFs of MakeLocHashNodeFromSystemLocale @ 0x1800176C4
 * Callers:
 *     MakeLocHashNode @ 0x180015270 (MakeLocHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x180017B20 (MakeNamedLocaleHashNode.c)
 * Callees:
 *     GetLocaleNullStringFromArrayInPool @ 0x180005D44 (GetLocaleNullStringFromArrayInPool.c)
 *     InsertLocaleHashNode @ 0x1800177D4 (InsertLocaleHashNode.c)
 *     CreateLocaleHashNode @ 0x180017908 (CreateLocaleHashNode.c)
 *     GetNamedLocaleHashNode @ 0x18003A840 (GetNamedLocaleHashNode.c)
 *     GetTransientLCID @ 0x18007A3D0 (GetTransientLCID.c)
 */

__int64 __fastcall MakeLocHashNodeFromSystemLocale(unsigned int *a1, unsigned int a2)
{
  __int64 result; // rax
  __int64 v5; // rbx
  __int64 v6; // r10
  __int64 LocaleNullStringFromArrayInPool; // rdx
  __int64 NamedLocaleHashNode; // rax

  result = CreateLocaleHashNode(a2);
  v5 = result;
  if ( !result )
    return result;
  *(_QWORD *)(result + 32) = a1;
  *(_QWORD *)(result + 48) = a1;
  *(_QWORD *)(result + 40) = qword_18026D220;
  v6 = *(_QWORD *)(result + 40);
  *(_QWORD *)(result + 56) = qword_18026D220;
  *(_DWORD *)(result + 64) = dword_18026D204;
  LocaleNullStringFromArrayInPool = v6 + 2 * (*a1 + 1LL);
  *(_QWORD *)(result + 8) = LocaleNullStringFromArrayInPool;
  *(_QWORD *)(result + 16) = v6 + 2 * (a1[46] + 1LL);
  *(_WORD *)(result + 72) = *((_WORD *)a1 + 5);
  *(_WORD *)(result + 74) = (unsigned __int8)*((_WORD *)a1 + 61);
  *(_WORD *)(result + 76) = *((unsigned __int8 *)a1 + 123);
  if ( (a2 & 0xF0000) != 0 )
    LocaleNullStringFromArrayInPool = GetLocaleNullStringFromArrayInPool(
                                        qword_18026D220,
                                        a1[54],
                                        (HIWORD(a2) & 0xF) - 1);
  *(_QWORD *)(v5 + 24) = LocaleNullStringFromArrayInPool;
  if ( (a1[6] & 1) != 0 )
  {
    *(_DWORD *)(v5 + 68) = 33;
  }
  else
  {
    *(_DWORD *)(v5 + 68) = 17;
    NamedLocaleHashNode = GetNamedLocaleHashNode((STRSAFE_LPCWSTR)(v6 + 2 * (a1[73] + 1LL)));
    *(_QWORD *)(v5 + 96) = NamedLocaleHashNode;
    if ( NamedLocaleHashNode )
      goto LABEL_7;
  }
  *(_QWORD *)(v5 + 96) = v5;
LABEL_7:
  if ( a2 == 4096 )
    *(_DWORD *)v5 = GetTransientLCID(*(_QWORD *)(v5 + 8));
  return InsertLocaleHashNode(v5);
}
