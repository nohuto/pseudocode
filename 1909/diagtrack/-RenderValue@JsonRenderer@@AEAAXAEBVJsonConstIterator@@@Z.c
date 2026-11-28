/*
 * XREFs of ?RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z @ 0x1801F9AB4
 * Callers:
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonConstIterator@@@Z @ 0x1801F8998 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonConstItera.c)
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x1801F969C (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _snprintf @ 0x18000CDBC (_snprintf.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?append@?$PodVector@D@JsonInternal@@QEAAXPEBDI@Z @ 0x1800643E4 (-append@-$PodVector@D@JsonInternal@@QEAAXPEBDI@Z.c)
 *     ??$_ToCharsI64@Uto_chars_result@utl@@D@utl@@YA?AUto_chars_result@0@PEAD0_JH@Z @ 0x1801F7E2C (--$_ToCharsI64@Uto_chars_result@utl@@D@utl@@YA-AUto_chars_result@0@PEAD0_JH@Z.c)
 *     ??$_ToCharsU64@Uto_chars_result@utl@@D@utl@@YA?AUto_chars_result@0@PEAD0_KH@Z @ 0x1801F7FD4 (--$_ToCharsU64@Uto_chars_result@utl@@D@utl@@YA-AUto_chars_result@0@PEAD0_KH@Z.c)
 *     ??$guid_to_string_upper@D@tlx@@YAIPEADAEBU_GUID@@_N@Z @ 0x1801F8144 (--$guid_to_string_upper@D@tlx@@YAIPEADAEBU_GUID@@_N@Z.c)
 *     ?GetAppendPointer@?$PodVector@D@JsonInternal@@QEAAPEADI@Z @ 0x1801F85AC (-GetAppendPointer@-$PodVector@D@JsonInternal@@QEAAPEADI@Z.c)
 *     ?JsonRenderTime@@YAIAEBU_FILETIME@@PEAD@Z @ 0x1801F8630 (-JsonRenderTime@@YAIAEBU_FILETIME@@PEAD@Z.c)
 *     ?RenderString@JsonRenderer@@AEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1801F8BA4 (-RenderString@JsonRenderer@@AEAAXAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x1801F969C (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 */

void __fastcall JsonRenderer::RenderValue(JsonRenderer *this, __int64 **a2)
{
  __int64 v3; // r9
  unsigned __int64 v4; // rax
  bool v5; // al
  bool v6; // zf
  const char *v7; // rdx
  int v8; // ecx
  unsigned __int64 v9; // rax
  double v10; // xmm6_8
  _DWORD *v11; // rdi
  char *v12; // rbx
  __int64 v13; // rax
  unsigned __int64 v14; // rax
  __int64 v15; // rbx
  _DWORD *v16; // rdi
  _BYTE *v17; // rax
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rbx
  _DWORD *v20; // rdi
  __int64 AppendPointer; // rax
  struct _FILETIME v22; // rbx
  _DWORD *v23; // rdi
  _BYTE *v24; // rax
  _BYTE *v25; // rax
  _DWORD *v26; // rbx
  _BYTE *v27; // rax
  unsigned int v28; // eax
  __int64 v29; // r11
  _BYTE *v30; // rax
  struct _FILETIME v31[2]; // [rsp+30h] [rbp-38h] BYREF

  v3 = **a2 + 4LL * *((unsigned int *)a2 + 2);
  switch ( *(_BYTE *)(v3 + 7) )
  {
    case 0xF5:
      v31[0] = (struct _FILETIME)(v3 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v3 + 4) & 0xFFFFFF) + 15) >> 2));
      v31[1] = (struct _FILETIME)((unsigned __int64)*(unsigned int *)(v3 + 8) >> 1);
      JsonRenderer::RenderString((__int64)this, (__int64 *)v31);
      return;
    case 0xF6:
      v18 = (2 * (unsigned __int64)(*(_DWORD *)(v3 + 4) & 0xFFFFFF) + 15) >> 2;
      switch ( *(_DWORD *)(v3 + 8) )
      {
        case 1:
          v19 = *(unsigned __int8 *)(v3 + 4 * v18);
          break;
        case 2:
          v19 = *(unsigned __int16 *)(v3 + 4 * v18);
          break;
        case 4:
          v19 = *(unsigned int *)(v3 + 4 * v18);
          break;
        case 8:
          v19 = *(_QWORD *)(v3 + 4 * v18);
          break;
        default:
          v19 = 0LL;
          break;
      }
      v20 = (_DWORD *)((char *)this + 8);
      AppendPointer = JsonInternal::PodVector<char>::GetAppendPointer((__int64)this + 8, 0x14u);
      v20[2] = *(_QWORD *)utl::_ToCharsU64<utl::to_chars_result,char>(
                            v31,
                            (_BYTE *)AppendPointer,
                            (_QWORD *)(AppendPointer + 20),
                            v19)
             - *v20;
      return;
    case 0xF7:
      v14 = (2 * (unsigned __int64)(*(_DWORD *)(v3 + 4) & 0xFFFFFF) + 15) >> 2;
      switch ( *(_DWORD *)(v3 + 8) )
      {
        case 1:
          v15 = *(char *)(v3 + 4 * v14);
          break;
        case 2:
          v15 = *(__int16 *)(v3 + 4 * v14);
          break;
        case 4:
          v15 = *(int *)(v3 + 4 * v14);
          break;
        case 8:
          v15 = *(_QWORD *)(v3 + 4 * v14);
          break;
        default:
          v15 = 0LL;
          break;
      }
      v16 = (_DWORD *)((char *)this + 8);
      v17 = (_BYTE *)JsonInternal::PodVector<char>::GetAppendPointer((__int64)this + 8, 0x14u);
      v16[2] = *(_QWORD *)utl::_ToCharsI64<utl::to_chars_result,char>(v31, v17, (unsigned __int64)(v17 + 20), v15)
             - *v16;
      return;
    case 0xF8:
      v8 = *(_DWORD *)(v3 + 8);
      v9 = (2 * (unsigned __int64)(*(_DWORD *)(v3 + 4) & 0xFFFFFF) + 15) >> 2;
      if ( v8 == 4 )
      {
        v10 = *(float *)(v3 + 4 * v9);
      }
      else if ( v8 == 8 )
      {
        v10 = *(double *)(v3 + 4 * v9);
      }
      else
      {
        v10 = 0.0;
      }
      v11 = (_DWORD *)((char *)this + 8);
      v12 = (char *)JsonInternal::PodVector<char>::GetAppendPointer((__int64)this + 8, 0x20u);
      if ( _finite(v10) )
      {
        LODWORD(v13) = snprintf(v12, 0x1FuLL, "%.17g", v10);
        if ( (unsigned int)v13 > 0x1F )
          v13 = 31LL;
        v12[v13] = 0;
      }
      else
      {
        strcpy(v12, "null");
        LODWORD(v13) = 4;
      }
      v11[2] = v13 + (_DWORD)v12 - *v11;
      return;
    case 0xF9:
      v4 = (2 * (unsigned __int64)(*(_DWORD *)(v3 + 4) & 0xFFFFFF) + 15) >> 2;
      if ( *(_DWORD *)(v3 + 8) == 1 )
      {
        v6 = *(_BYTE *)(v3 + 4 * v4) == 0;
      }
      else
      {
        if ( *(_DWORD *)(v3 + 8) != 4 )
        {
          v5 = 0;
          goto LABEL_11;
        }
        v6 = *(_DWORD *)(v3 + 4 * v4) == 0;
      }
      v5 = !v6;
LABEL_11:
      v7 = "true";
      if ( !v5 )
        v7 = "false";
      JsonInternal::PodVector<char>::append((__int64)this + 8, v7, !v5 + 4);
      return;
    case 0xFA:
      if ( *(_DWORD *)(v3 + 8) == 8 )
        v22 = *(struct _FILETIME *)(v3 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v3 + 4) & 0xFFFFFF) + 15) >> 2));
      else
        v22 = 0LL;
      v23 = (_DWORD *)((char *)this + 8);
      v31[0] = v22;
      v24 = (_BYTE *)JsonInternal::PodVector<char>::GetAppendPointer((__int64)this + 8, 0x20u);
      *v24 = 34;
      v25 = &v24[(unsigned int)JsonRenderTime(v31, v24 + 1) + 1];
      *v25 = 34;
      v23[2] = (_DWORD)v25 - *v23 + 1;
      return;
    case 0xFB:
      if ( *(_DWORD *)(v3 + 8) == 16 )
      {
        *(_OWORD *)&v31[0].dwLowDateTime = *(_OWORD *)(v3
                                                     + 4
                                                     * ((2 * (unsigned __int64)(*(_DWORD *)(v3 + 4) & 0xFFFFFF) + 15) >> 2));
      }
      else
      {
        v31[0] = 0LL;
        v31[1] = 0LL;
      }
      v26 = (_DWORD *)((char *)this + 8);
      v27 = (_BYTE *)JsonInternal::PodVector<char>::GetAppendPointer((__int64)this + 8, 0x26u);
      *v27 = 34;
      v28 = tlx::guid_to_string_upper<char>(v27 + 1, (unsigned __int8 *)v31);
      v30 = (_BYTE *)(v29 + v28);
      *v30 = 34;
      v26[2] = (_DWORD)v30 - *v26 + 1;
      return;
    case 0xFC:
      JsonInternal::PodVector<char>::append((__int64)this + 8, "null", 4u);
      return;
    case 0xFE:
      JsonRenderer::RenderStructure(this, a2, 0);
      return;
    case 0xFF:
      JsonRenderer::RenderStructure(this, a2, 1);
      return;
    default:
      (**(void (__fastcall ***)(JsonRenderer *, char *, __int64 **, __int64))this)(this, (char *)this + 8, a2, v3);
      return;
  }
}
