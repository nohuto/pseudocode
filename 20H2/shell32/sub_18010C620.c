/*
 * XREFs of sub_18010C620 @ 0x18010C620
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800F15C0 @ 0x1800F15C0 (sub_1800F15C0.c)
 *     sub_1800F2CB0 @ 0x1800F2CB0 (sub_1800F2CB0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804A05F0 @ 0x1804A05F0 (sub_1804A05F0.c)
 *     sub_18055FC08 @ 0x18055FC08 (sub_18055FC08.c)
 */

int __fastcall sub_18010C620(__int64 a1, struct DirectUI::Element *a2, unsigned int a3, int a4)
{
  unsigned int v4; // ebx
  int result; // eax
  int v8; // r14d
  struct DirectUI::Element *v9; // rbx
  __int64 v10; // rax
  __int64 v11; // r8
  int v12; // eax
  int v13; // edx
  int v14; // r12d
  unsigned int v15; // ebp
  __int64 v16; // rsi
  int v17; // r8d
  _DWORD *v18; // r15
  int v19; // ecx
  _QWORD *v20; // r15
  DirectUI::Element *v21; // r15
  unsigned __int16 v22; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v24; // r13
  __int64 v25; // rcx
  __int64 v26; // rax
  unsigned int v27; // r12d
  __int64 v28; // rcx
  __int64 v29; // rdx
  int v30; // ebx
  int v31; // ebx
  __int64 v32; // rax
  int v33; // r9d
  const struct tagSIZE *DesiredSize; // rax
  int v35; // ebx
  int cy; // r13d
  __int64 v37; // rax
  unsigned __int16 v38; // ax
  __int64 v39; // rcx
  __int64 v40; // rax
  struct DirectUI::Element *v41; // rcx
  __int64 v42; // r8
  unsigned __int16 v43; // ax
  __int64 v44; // rcx
  struct DirectUI::Element *v45; // rbx
  unsigned __int16 v46; // ax
  __int64 v47; // rcx
  int v48; // [rsp+40h] [rbp-68h]
  int v49; // [rsp+44h] [rbp-64h]
  int v50; // [rsp+48h] [rbp-60h]
  int v51; // [rsp+4Ch] [rbp-5Ch]
  struct tagSIZE v52; // [rsp+50h] [rbp-58h]
  __int64 v53; // [rsp+58h] [rbp-50h]
  struct DirectUI::Element *v54; // [rsp+58h] [rbp-50h]
  int v55; // [rsp+B0h] [rbp+8h]
  int v58; // [rsp+C8h] [rbp+20h]

  v4 = a3;
  v50 = *(_DWORD *)(a1 + 80) != 0 ? 8 : 3;
  result = 2 * v50;
  v8 = a4 - 2 * v50;
  if ( v8 <= 0 )
    v8 = 0;
  if ( !*(_BYTE *)(a1 + 84) )
  {
    v9 = 0LL;
    if ( a2 )
    {
      v10 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a2 + 280LL))(a2);
      if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 80LL))(v10, qword_1806DA080) )
        v9 = a2;
    }
    result = *((_DWORD *)v9 + 92);
    v4 = a3;
    *(_DWORD *)(a1 + 80) = result;
    *(_BYTE *)(a1 + 84) = 1;
  }
  if ( *(_QWORD *)(a1 + 64) )
  {
    if ( *(_DWORD *)(a1 + 72) == v4 && *(_DWORD *)(a1 + 76) == v8 )
    {
      v11 = *(_QWORD *)(a1 + 40);
      if ( v11 )
      {
        sub_1804A05F0(a1, (_DWORD)a2, v11, v4, v8);
        v12 = sub_1800F2CB0(*(_DWORD *)(a1 + 80) != 0 ? 91 : 135);
        v13 = 0;
        v14 = v12;
        v15 = 0;
        v58 = 0;
        v48 = v12;
        if ( *(_DWORD *)(a1 + 52) )
        {
          while ( 1 )
          {
            if ( v15 > *(_DWORD *)(a1 + 60) )
              return sub_1800F15C0(a1);
            v16 = v15 * *(_DWORD *)(a1 + 48);
            if ( *(_DWORD *)(a1 + 48) )
              break;
LABEL_47:
            v47 = v15++;
            v13 += *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4 * v47);
            v58 = v13;
            if ( v15 >= *(_DWORD *)(a1 + 52) )
              return sub_1800F15C0(a1);
          }
          v17 = -(int)v16;
          v51 = -(int)v16;
          while ( 1 )
          {
            v18 = *(_DWORD **)(a1 + 40);
            v19 = *v18;
            if ( (unsigned int)v16 >= (*v18 & 0xFFFFFFFu) )
              goto LABEL_47;
            v20 = v18 + 2;
            if ( (v19 & 0x10000000) != 0 )
              v20 = (_QWORD *)*v20;
            v21 = (DirectUI::Element *)v20[v16];
            v49 = v13;
            v55 = *(_DWORD *)(a1 + 56) * (v17 + v16);
            if ( v21 )
              break;
LABEL_46:
            v16 = (unsigned int)(v16 + 1);
            if ( (unsigned int)(v17 + v16) >= *(_DWORD *)(a1 + 48) )
              goto LABEL_47;
          }
          v22 = StrToID(L"PreviewMetadataLabel");
          Descendent = DirectUI::Element::FindDescendent(v21, v22);
          v24 = Descendent;
          if ( Descendent )
          {
            v25 = (__int64)*DirectUI::Element::GetDesiredSize(Descendent);
            v26 = *(_QWORD *)(a1 + 64);
            v52.cy = HIDWORD(v25);
            v27 = v14 + v25;
            v28 = v4;
            if ( (int)v27 >= (int)v4 )
              v27 = v4;
            else
              v28 = v27;
            v29 = 4LL * v15;
            v53 = v29;
            v30 = *(_DWORD *)(v29 + v26);
            if ( !*(_DWORD *)(a1 + 80) )
            {
              v33 = v58;
              v49 = v58 + v30 - v28;
              goto LABEL_32;
            }
            v31 = v30 - v48;
            if ( v31 <= 0 )
            {
LABEL_31:
              v27 = *(_DWORD *)(v29 + v26);
              LODWORD(v28) = v27;
              v33 = v58;
LABEL_32:
              v35 = 0;
              if ( v15 == *(_DWORD *)(a1 + 60) )
              {
                v35 = a3 - *(_DWORD *)(v29 + v26) - v33;
                v27 = v28 + v35;
              }
              if ( v21 == *(DirectUI::Element **)(a1 + 32) )
              {
                v55 += v50;
                cy = v50 + *(_DWORD *)(a1 + 56);
                if ( v52.cy > cy )
                  cy = 0;
                v37 = DirectUI::Element::HeightProp();
                sub_18055FC08(*(_QWORD *)(a1 + 32), v37, (unsigned int)cy);
              }
              else
              {
                cy = v52.cy;
              }
              v38 = StrToID(L"PreviewMetadataControl");
              v54 = DirectUI::Element::FindDescendent(v21, v38);
              if ( v54 )
              {
                v40 = DirectUI::Element::WidthProp(v39);
                v41 = v54;
                v42 = (unsigned int)(v48 + v35);
              }
              else
              {
                v43 = StrToID(L"PreviewMetadataTitleControl");
                v45 = DirectUI::Element::FindDescendent(v21, v43);
                if ( !v45 )
                {
                  v46 = StrToID(L"PreviewMetadataSubTitleControl");
                  v45 = DirectUI::Element::FindDescendent(v21, v46);
                  if ( !v45 )
                    goto LABEL_45;
                }
                v40 = DirectUI::Element::WidthProp(v44);
                v42 = v27;
                v41 = v45;
              }
              sub_18055FC08(v41, v40, v42);
LABEL_45:
              v4 = a3;
              DirectUI::Layout::UpdateLayoutRect(a2, a3, v8, v21, v49, v55, v27, cy);
              v13 = v58;
              v17 = v51;
              v14 = v48;
              goto LABEL_46;
            }
            v32 = DirectUI::Element::WidthProp(v28);
            sub_18055FC08(v24, v32, (unsigned int)v31);
            v29 = v53;
          }
          else
          {
            DesiredSize = DirectUI::Element::GetDesiredSize(v21);
            v29 = 4LL * v15;
            v52 = *DesiredSize;
          }
          v26 = *(_QWORD *)(a1 + 64);
          goto LABEL_31;
        }
        return sub_1800F15C0(a1);
      }
    }
  }
  return result;
}
