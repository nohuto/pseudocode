/*
 * XREFs of ?GetAdjacent@ShellItemLinkFitter@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z @ 0x18043F870
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18005212C (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

struct DirectUI::Element *__fastcall ShellItemLinkFitter::GetAdjacent(
        ShellItemLinkFitter *this,
        struct DirectUI::Element *a2,
        int a3,
        DirectUI::Element **a4,
        unsigned int a5)
{
  unsigned int v5; // ebp
  DirectUI::Element *v6; // rdi
  const struct DirectUI::NavReference *v7; // r13
  int v8; // esi
  ShellItemLinkFitter *v9; // rbx
  _DWORD *Children; // rax
  _DWORD *v11; // r14
  unsigned int v12; // r15d
  unsigned int v13; // ebp
  _QWORD *v14; // rax
  __int64 v15; // r12
  _QWORD *v16; // rsi
  DirectUI::Element *v17; // rsi
  unsigned __int16 ID; // bx
  int v20; // [rsp+34h] [rbp-74h]
  ShellItemLinkFitter *v21; // [rsp+38h] [rbp-70h]
  DirectUI::Element *v22; // [rsp+40h] [rbp-68h]
  DirectUI::Value *v23; // [rsp+48h] [rbp-60h] BYREF

  v5 = a5;
  v6 = 0LL;
  v20 = a3;
  v21 = this;
  v7 = (const struct DirectUI::NavReference *)a4;
  v8 = a3;
  v9 = this;
  if ( ((a3 - 12) & 0xFFFFFFFD) != 0 )
    return DirectUI::Element::GetAdjacent(this, a2, a3, (const struct DirectUI::NavReference *)a4, v5);
  if ( !a2 )
  {
    v22 = a4[1];
    if ( !v22 )
      goto LABEL_20;
    v23 = 0LL;
    Children = (_DWORD *)DirectUI::Element::GetChildren(this, &v23);
    v11 = Children;
    if ( Children )
    {
      v12 = 0;
      v13 = *Children & 0xFFFFFFF;
      if ( v13 )
      {
        v14 = Children + 2;
        v15 = 0LL;
        while ( 1 )
        {
          v16 = (*v11 & 0x10000000) != 0 ? (_QWORD *)*v14 : v14;
          v17 = (DirectUI::Element *)v16[v15];
          if ( DirectUI::Element::GetLayoutPos(v17) != -3
            && DirectUI::Element::GetVisible(v17)
            && (DirectUI::Element::GetActive(v17) & 2) != 0 )
          {
            ID = DirectUI::Element::GetID(v17);
            if ( ID == DirectUI::Element::GetID(v22) )
              break;
          }
          ++v12;
          ++v15;
          if ( v12 >= v13 )
            goto LABEL_17;
          v14 = v11 + 2;
        }
        v6 = v17;
LABEL_17:
        v8 = v20;
        v9 = v21;
      }
      v5 = a5;
    }
    CValuePtr::Release(&v23);
    if ( !v6 )
    {
LABEL_20:
      a4 = (DirectUI::Element **)v7;
      a3 = v8;
      a2 = 0LL;
      this = v9;
      return DirectUI::Element::GetAdjacent(this, a2, a3, (const struct DirectUI::NavReference *)a4, v5);
    }
  }
  return v6;
}
