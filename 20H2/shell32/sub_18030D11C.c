/*
 * XREFs of sub_18030D11C @ 0x18030D11C
 * Callers:
 *     sub_180310448 @ 0x180310448 (sub_180310448.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_18006F2FC @ 0x18006F2FC (sub_18006F2FC.c)
 *     sub_1800C5FE4 @ 0x1800C5FE4 (sub_1800C5FE4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18030CFBC @ 0x18030CFBC (sub_18030CFBC.c)
 *     sub_18030D010 @ 0x18030D010 (sub_18030D010.c)
 *     sub_180319DBC @ 0x180319DBC (sub_180319DBC.c)
 *     sub_1804538FC @ 0x1804538FC (sub_1804538FC.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18030D11C(__int64 a1, __int64 a2, __int64 a3, DirectUI::Element *a4)
{
  unsigned int v5; // r13d
  int v7; // edi
  struct DirectUI::Element *v8; // r14
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rsi
  int SystemMetricsForDpi; // ebx
  float Width; // xmm6_4
  __int64 v13; // rdi
  DirectUI::Value *Int; // rbx
  DirectUI::Element *v15; // rbx
  unsigned __int16 v16; // ax
  DirectUI::Element *v17; // rax
  DirectUI::Value *v19; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v20; // [rsp+30h] [rbp-D8h]
  DirectUI::Element *v21; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v22; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int16 v23[264]; // [rsp+48h] [rbp-C0h] BYREF

  v5 = a3;
  LODWORD(v20) = a2;
  v7 = sub_180319DBC(a1, a2, a3, &v19);
  if ( v7 >= 0 )
  {
    memset(v23, 0, 0x208uLL);
    v7 = sub_180056860((char *)v23, 260LL, (const char *)L"eltTile%u", v5);
    v8 = v19;
    if ( v7 >= 0 )
    {
      v7 = DirectUI::Element::SetID(v19, v23);
      if ( v7 >= 0 )
      {
        v21 = a4;
        v22 = 0;
        DirectUI::Element::StartDefer(a4, &v22);
        v7 = DirectUI::Element::Add(a4, v8);
        if ( v7 >= 0 )
        {
          v9 = StrToID(L"eltTileContents");
          Descendent = DirectUI::Element::FindDescendent(v8, v9);
          SystemMetricsForDpi = GetSystemMetricsForDpi(2, 0x60u);
          Width = (float)(int)DirectUI::Element::GetWidth(a4);
          v13 = (unsigned int)((int)(float)(Width / DirectUI::Element::GetElementScaleFactor(a4)) - SystemMetricsForDpi);
          Int = (DirectUI::Value *)DirectUI::Value::CreateInt(v13, 1LL);
          v19 = 0LL;
          sub_1800C5FE4(&v19);
          v19 = Int;
          DirectUI::Element::SetValue(
            Descendent,
            (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::WidthProp,
            1,
            Int);
          sub_1804538FC(Descendent, (unsigned int)v13);
          v7 = sub_18030D010(a1, v20, v8);
          if ( v7 >= 0 )
          {
            v7 = sub_18030CFBC(a1, v8);
            if ( v7 >= 0 )
            {
              DirectUI::Element::AddListener(
                v8,
                (struct DirectUI::IElementListener *)((a1 + 48) & ((unsigned __int128)-(__int128)(unsigned __int64)a1 >> 64)));
              *(_QWORD *)(a1 + 152) = v8;
              v8 = 0LL;
              *(_DWORD *)(a1 + 540) = v5;
              v15 = *(DirectUI::Element **)(a1 + 152);
              v16 = StrToID(L"eltPauseButton");
              v17 = DirectUI::Element::FindDescendent(v15, v16);
              if ( (*(_BYTE *)(a1 + 168) & 2) != 0 )
              {
                if ( v17 )
                  DirectUI::Element::SetVisible(v17, 0);
              }
            }
          }
          sub_1800C5FE4(&v19);
        }
        sub_18006F2FC((__int64)&v21);
      }
    }
    if ( v8 )
      DirectUI::Element::Destroy(v8, 0);
  }
  return (unsigned int)v7;
}
