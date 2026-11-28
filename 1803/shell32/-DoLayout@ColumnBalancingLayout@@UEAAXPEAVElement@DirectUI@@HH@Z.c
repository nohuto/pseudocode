/*
 * XREFs of ?DoLayout@ColumnBalancingLayout@@UEAAXPEAVElement@DirectUI@@HH@Z @ 0x1800D90A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

void __fastcall ColumnBalancingLayout::DoLayout(
        ColumnBalancingLayout *this,
        struct DirectUI::Element *a2,
        int a3,
        int a4)
{
  __int64 Children; // rax
  int v8; // edi
  int v9; // r15d
  int v10; // edx
  unsigned int v11; // ebp
  __int64 v12; // r11
  int v13; // r12d
  __int64 v14; // r8
  __int64 v15; // rsi
  int v16; // r10d
  int v17; // r9d
  int v18; // r9d
  __int64 v19; // rax
  __int64 v20; // rcx
  int v21; // eax
  int v22; // r11d
  int v23; // eax
  int v24; // edi
  struct DirectUI::Element *v25; // rax
  struct DirectUI::Element *v26; // rax
  struct DirectUI::Element *ChildFromLayoutIndex; // rax
  int v28; // edi
  struct DirectUI::Element *v29; // rax
  __int64 v30; // [rsp+20h] [rbp-98h]
  int v32; // [rsp+44h] [rbp-74h]
  unsigned int LayoutChildCount; // [rsp+48h] [rbp-70h]
  __int64 v34; // [rsp+50h] [rbp-68h]
  DirectUI::Value *v35; // [rsp+58h] [rbp-60h] BYREF

  if ( *((_QWORD *)this + 4) && !DirectUI::Layout::IsCacheDirty(this) )
  {
    LayoutChildCount = DirectUI::Layout::GetLayoutChildCount(this, a2);
    Children = DirectUI::Element::GetChildren(a2, &v35);
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v34 = Children;
    v11 = 0;
    v12 = Children;
    v13 = 1;
    if ( LayoutChildCount )
    {
      v14 = *((_QWORD *)this + 4);
      v15 = 0LL;
      do
      {
        v16 = *(_DWORD *)(v15 + v14 + 12);
        v17 = v16;
        v32 = *(_DWORD *)(v15 + v14 + 4);
        if ( v16 <= v10 )
          v17 = v10;
        v18 = *(_DWORD *)(v15 + v14 + 4) + *(_DWORD *)(v15 + v14 + 20) + v17;
        if ( v18 + v8 > a4 && !v13 )
        {
          v9 += *((_DWORD *)this + 10);
          v8 = 0;
          v10 = 0;
          v13 = 1;
        }
        if ( *(_DWORD *)(v15 + v14 + 24) )
        {
          if ( v13 )
          {
            ChildFromLayoutIndex = (struct DirectUI::Element *)DirectUI::Layout::GetChildFromLayoutIndex(
                                                                 this,
                                                                 a2,
                                                                 v11,
                                                                 v12,
                                                                 v30);
            DirectUI::Layout::UpdateLayoutRect(a2, a3, a4, ChildFromLayoutIndex, v9, v8, *((_DWORD *)this + 10), 0);
          }
          else
          {
            v19 = v11 + 1;
            if ( (unsigned int)v19 > LayoutChildCount )
              goto LABEL_20;
            v20 = 28 * v19;
            v21 = *(_DWORD *)(v15 + v14 + 20);
            v22 = v21;
            if ( v21 <= *(_DWORD *)(v20 + v14 + 12) )
              v21 = *(_DWORD *)(v20 + v14 + 12);
            v23 = *(_DWORD *)(v20 + v14 + 4) + *(_DWORD *)(v20 + v14 + 20) + v21 - v22;
            v12 = v34;
            if ( v8 + v18 + v23 > a4 )
            {
LABEL_20:
              v26 = (struct DirectUI::Element *)DirectUI::Layout::GetChildFromLayoutIndex(this, a2, v11, v12, v30);
              DirectUI::Layout::UpdateLayoutRect(a2, a3, a4, v26, v9, v8, *((_DWORD *)this + 10), 0);
              v9 += *((_DWORD *)this + 10);
              v8 = 0;
              v13 = 1;
            }
            else
            {
              if ( v10 <= v16 )
                v10 = *(_DWORD *)(v15 + v14 + 12);
              v24 = v10 + v8;
              v25 = (struct DirectUI::Element *)DirectUI::Layout::GetChildFromLayoutIndex(this, a2, v11, v34, v30);
              DirectUI::Layout::UpdateLayoutRect(a2, a3, a4, v25, v9, v24, *((_DWORD *)this + 10), v32);
              v8 = *(_DWORD *)(v15 + *((_QWORD *)this + 4) + 4) + v24;
            }
          }
        }
        else
        {
          if ( v10 <= v16 )
            v10 = *(_DWORD *)(v15 + v14 + 12);
          v28 = v10 + v8;
          v29 = (struct DirectUI::Element *)DirectUI::Layout::GetChildFromLayoutIndex(this, a2, v11, v12, v30);
          DirectUI::Layout::UpdateLayoutRect(a2, a3, a4, v29, v9, v28, *((_DWORD *)this + 10), v32);
          v8 = *(_DWORD *)(v15 + *((_QWORD *)this + 4) + 4) + v28;
          v13 = 0;
        }
        v14 = *((_QWORD *)this + 4);
        ++v11;
        v12 = v34;
        v10 = *(_DWORD *)(v15 + v14 + 20);
        v15 += 28LL;
      }
      while ( v11 < LayoutChildCount );
    }
    DirectUI::Value::Release(v35);
  }
}
