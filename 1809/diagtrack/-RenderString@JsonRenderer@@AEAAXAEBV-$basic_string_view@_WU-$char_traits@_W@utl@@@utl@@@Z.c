/*
 * XREFs of ?RenderString@JsonRenderer@@AEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1801F0B84
 * Callers:
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x1801F0DFC (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 *     ?RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z @ 0x1801F109C (-RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z.c)
 * Callees:
 *     ?GetAppendPointer@?$PodVector@D@JsonInternal@@QEAAPEADI@Z @ 0x1801F07D0 (-GetAppendPointer@-$PodVector@D@JsonInternal@@QEAAPEADI@Z.c)
 *     ?push_back@?$PodVector@D@JsonInternal@@QEAAXAEBD@Z @ 0x1801F1320 (-push_back@-$PodVector@D@JsonInternal@@QEAAXAEBD@Z.c)
 */

__int64 __fastcall JsonRenderer::RenderString(__int64 a1, __int64 *a2)
{
  __int64 v2; // r15
  _DWORD *v3; // rdi
  int v4; // r14d
  __int64 v5; // rsi
  unsigned int v6; // ebx
  __int64 AppendPointer; // rax
  char v8; // al
  __int64 v9; // rcx
  unsigned __int16 v10; // dx
  char v11; // al
  char v13; // [rsp+40h] [rbp+20h] BYREF

  v2 = *a2;
  v3 = (_DWORD *)(a1 + 8);
  v4 = *((_DWORD *)a2 + 2);
  v13 = 34;
  JsonInternal::PodVector<char>::push_back(a1 + 8, &v13);
  v5 = 0LL;
  if ( v4 )
  {
    while ( 1 )
    {
      v6 = *(unsigned __int16 *)(v2 + 2 * v5);
      if ( v6 >= 0x20 )
      {
        if ( (unsigned __int16)v6 >= 0x80u )
        {
          if ( (unsigned __int16)v6 >= 0x800u )
          {
            v9 = (unsigned int)(v5 + 1);
            if ( (_DWORD)v9 == v4
              || (unsigned __int16)(v6 + 10240) > 0x3FFu
              || (v10 = *(_WORD *)(v2 + 2 * v9), (unsigned __int16)(v10 + 9216) > 0x3FFu) )
            {
              v11 = (v6 >> 12) | 0xE0;
            }
            else
            {
              LODWORD(v5) = v5 + 1;
              v6 = ((v10 - 56320) | ((v6 - 55296) << 10)) + 0x10000;
              v13 = (v6 >> 18) | 0xF0;
              JsonInternal::PodVector<char>::push_back(v3, &v13);
              v11 = (v6 >> 12) & 0x3F | 0x80;
            }
            v13 = v11;
            JsonInternal::PodVector<char>::push_back(v3, &v13);
            v8 = (v6 >> 6) & 0x3F | 0x80;
          }
          else
          {
            v8 = (v6 >> 6) | 0xC0;
          }
          v13 = v8;
          JsonInternal::PodVector<char>::push_back(v3, &v13);
          LOBYTE(v6) = v6 & 0x3F | 0x80;
        }
        else if ( v6 == 34 || v6 == 92 )
        {
          v13 = 92;
          JsonInternal::PodVector<char>::push_back(v3, &v13);
        }
        v13 = v6;
        goto LABEL_28;
      }
      switch ( v6 )
      {
        case 8u:
          v13 = 92;
          JsonInternal::PodVector<char>::push_back(v3, &v13);
          v13 = 98;
          goto LABEL_28;
        case 9u:
          v13 = 92;
          JsonInternal::PodVector<char>::push_back(v3, &v13);
          v13 = 116;
          goto LABEL_28;
        case 0xAu:
          v13 = 92;
          JsonInternal::PodVector<char>::push_back(v3, &v13);
          v13 = 110;
          goto LABEL_28;
      }
      if ( v6 == 12 )
        break;
      if ( v6 == 13 )
      {
        v13 = 92;
        JsonInternal::PodVector<char>::push_back(v3, &v13);
        v13 = 114;
LABEL_28:
        JsonInternal::PodVector<char>::push_back(v3, &v13);
        goto LABEL_29;
      }
      AppendPointer = JsonInternal::PodVector<char>::GetAppendPointer((__int64)v3, 6u);
      *(_WORD *)AppendPointer = 30044;
      *(_BYTE *)(AppendPointer + 2) = a0123456789abcd[(unsigned __int64)v6 >> 12];
      *(_BYTE *)(AppendPointer + 3) = a0123456789abcd[(v6 >> 8) & 0xF];
      *(_BYTE *)(AppendPointer + 4) = a0123456789abcd[(unsigned __int8)v6 >> 4];
      *(_BYTE *)(AppendPointer + 5) = a0123456789abcd[v6 & 0xF];
      v3[2] = AppendPointer + 5 - *v3 + 1;
LABEL_29:
      v5 = (unsigned int)(v5 + 1);
      if ( (_DWORD)v5 == v4 )
        goto LABEL_30;
    }
    v13 = 92;
    JsonInternal::PodVector<char>::push_back(v3, &v13);
    v13 = 102;
    goto LABEL_28;
  }
LABEL_30:
  v13 = 34;
  return JsonInternal::PodVector<char>::push_back(v3, &v13);
}
