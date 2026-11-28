/*
 * XREFs of sub_180466F78 @ 0x180466F78
 * Callers:
 *     sub_18046812C @ 0x18046812C (sub_18046812C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180466F78(__int64 a1)
{
  IUnknown **v2; // rcx
  __int64 result; // rax

  *(_QWORD *)(a1 + 16) = &off_1805A8EC0;
  v2 = (IUnknown **)(a1 + 24);
  *v2 = 0LL;
  SHGetThreadRef(v2);
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)a1 = off_1805C9368;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 8) = off_1805C93B8;
  *(_QWORD *)(a1 + 16) = off_1805C9360;
  result = a1;
  *(_DWORD *)(a1 + 32) = 1;
  return result;
}
