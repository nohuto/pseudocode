/*
 * XREFs of sub_1804A0400 @ 0x1804A0400
 * Callers:
 *     sub_1800F1410 @ 0x1800F1410 (sub_1800F1410.c)
 * Callees:
 *     sub_1800F3FD4 @ 0x1800F3FD4 (sub_1800F3FD4.c)
 *     memmove @ 0x18012D8E3 (memmove.c)
 *     sub_1804A026C @ 0x1804A026C (sub_1804A026C.c)
 */

void __fastcall sub_1804A0400(__int64 a1, DirectUI::Element *a2, int *a3, unsigned int a4)
{
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  int v10; // eax
  int v11; // r8d
  _QWORD *v12; // r9
  int v13; // edx
  __int64 v14; // rdi
  unsigned int v15; // edx
  _QWORD *v16; // [rsp+20h] [rbp-18h] BYREF

  if ( a4 )
  {
    v8 = StrToID(L"PreviewEditMetadata");
    Descendent = DirectUI::Element::FindDescendent(a2, v8);
    *(_QWORD *)(a1 + 32) = Descendent;
    if ( Descendent )
    {
      v10 = sub_1800F3FD4(a3, (__int64)Descendent);
      v11 = *a3;
      if ( v10 == -1 )
      {
        v13 = *a3;
      }
      else
      {
        if ( (v11 & 0xFFFFFFF) - v10 != 1 )
        {
          v12 = a3 + 2;
          if ( (v11 & 0x10000000) != 0 )
            v12 = (_QWORD *)*v12;
          memmove(&v12[v10], &v12[v10 + 1], 8LL * ((v11 & 0xFFFFFFFu) - v10 - 1));
          v11 = *a3;
        }
        v13 = v11 ^ (v11 ^ (v11 - 1)) & 0xFFFFFFF;
        *a3 = v13;
      }
      v14 = *(_QWORD *)(a1 + 32);
      v15 = v13 & 0xFFFFFFF;
      if ( a4 <= v15 )
        v15 = a4 - 1;
      if ( (int)sub_1804A026C((__int64)a3, v15, &v16) >= 0 )
        *v16 = v14;
    }
  }
}
