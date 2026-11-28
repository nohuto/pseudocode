/*
 * XREFs of ?Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z @ 0x180003390
 * Callers:
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x18000254C (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z.c)
 * Callees:
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x180002868 (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x180002EBC (-WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?GetIconCount@DesktopData@@QEBAJPEA_K@Z @ 0x180004BA0 (-GetIconCount@DesktopData@@QEBAJPEA_K@Z.c)
 *     ?Validate@DesktopData@@UEAAJPEAG_KPEA_N@Z @ 0x180004F70 (-Validate@DesktopData@@UEAAJPEAG_KPEA_N@Z.c)
 *     ?Validate@IconNameTable@@UEAAJPEAG_KPEA_N@Z @ 0x1800062D0 (-Validate@IconNameTable@@UEAAJPEAG_KPEA_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?FailValidation@@YAJPEBGPEAG_KPEA_N@Z @ 0x1804DADC8 (-FailValidation@@YAJPEBGPEAG_KPEA_N@Z.c)
 */

__int64 __fastcall DesktopDictionary::Validate(
        DesktopDictionary *this,
        unsigned __int16 *a2,
        unsigned __int64 a3,
        bool *a4)
{
  unsigned __int64 v5; // rax
  unsigned __int64 v9; // rbp
  int Desktop; // eax
  unsigned int v11; // ebx
  DesktopData *v12; // rcx
  __int64 (__fastcall *v13)(DesktopData *__hidden, unsigned __int16 *, unsigned __int64, bool *); // rax
  int v14; // eax
  IconNameTable *v15; // rcx
  __int64 (__fastcall *v16)(IconNameTable *__hidden, unsigned __int16 *, unsigned __int64, bool *); // rax
  int v17; // eax
  struct DesktopData *v18; // r13
  unsigned __int64 v19; // rbp
  DesktopData *v20; // r12
  __int64 (__fastcall *v21)(DesktopData *__hidden, unsigned __int16 *, unsigned __int64, bool *); // rax
  int v22; // eax
  __int64 result; // rax
  __int64 v24; // rdx
  unsigned __int64 v25; // r9
  int v26; // [rsp+20h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  struct DesktopData *v28; // [rsp+70h] [rbp+8h] BYREF
  struct DesktopData *v29; // [rsp+88h] [rbp+20h] BYREF

  *a4 = 1;
  v5 = *((_QWORD *)this + 8);
  if ( v5 )
  {
    if ( v5 > 0x100 )
    {
      Desktop = FailValidation(L"DesktopDictionary has too many entries in m_desktops", a2, a3, a4);
      v11 = Desktop;
      if ( Desktop >= 0 )
        goto LABEL_25;
      v24 = 53LL;
    }
    else
    {
      v9 = 0LL;
      *((_BYTE *)this + 33) = 0;
      do
      {
        Desktop = DesktopDictionary::GetDesktop(this, v9, &v28);
        v11 = Desktop;
        if ( Desktop < 0 )
        {
          v24 = 62LL;
          goto LABEL_40;
        }
        v12 = v28;
        *((_QWORD *)v28 + 2) = this;
        v13 = *(__int64 (__fastcall **)(DesktopData *__hidden, unsigned __int16 *, unsigned __int64, bool *))(*(_QWORD *)v12 + 16LL);
        if ( v13 == DesktopData::Validate )
          v14 = DesktopData::Validate(v12, a2, a3, a4);
        else
          v14 = v13(v12, a2, a3, a4);
        v11 = v14;
        if ( v14 < 0 )
        {
          v25 = (unsigned int)v14;
          v24 = 66LL;
          goto LABEL_41;
        }
        if ( !*a4 )
          goto LABEL_24;
        ++v9;
      }
      while ( v9 < *((_QWORD *)this + 8) );
      Desktop = DesktopDictionary::WriteIconNameTable(this, 0LL, 0LL);
      v11 = Desktop;
      if ( Desktop >= 0 )
      {
        v15 = (DesktopDictionary *)((char *)this + 16);
        v16 = *(__int64 (__fastcall **)(IconNameTable *__hidden, unsigned __int16 *, unsigned __int64, bool *))(*((_QWORD *)this + 2) + 16LL);
        if ( v16 == IconNameTable::Validate )
          v17 = IconNameTable::Validate(v15, a2, a3, a4);
        else
          v17 = v16(v15, a2, a3, a4);
        v11 = v17;
        if ( v17 < 0 )
        {
          v25 = (unsigned int)v17;
          v24 = 77LL;
LABEL_41:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v24,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
            (const char *)v25,
            v26);
          goto LABEL_25;
        }
        if ( *a4 )
        {
          v18 = (struct DesktopData *)*((_QWORD *)this + 5);
          v19 = 0LL;
          *((_BYTE *)this + 33) = 1;
          if ( *((_QWORD *)this + 8) )
          {
            while ( 1 )
            {
              Desktop = DesktopDictionary::GetDesktop(this, v19, &v29);
              v11 = Desktop;
              if ( Desktop < 0 )
              {
                v24 = 86LL;
                goto LABEL_40;
              }
              v20 = v29;
              v28 = 0LL;
              Desktop = DesktopData::GetIconCount(v29, (unsigned __int64 *)&v28);
              v11 = Desktop;
              if ( Desktop < 0 )
              {
                v24 = 88LL;
                goto LABEL_40;
              }
              if ( v28 != v18 )
                break;
              v21 = *(__int64 (__fastcall **)(DesktopData *__hidden, unsigned __int16 *, unsigned __int64, bool *))(*(_QWORD *)v20 + 16LL);
              if ( v21 == DesktopData::Validate )
                v22 = DesktopData::Validate(v20, a2, a3, a4);
              else
                v22 = v21(v20, a2, a3, a4);
              v11 = v22;
              if ( v22 < 0 )
              {
                v25 = (unsigned int)v22;
                v24 = 93LL;
                goto LABEL_41;
              }
              if ( *a4 && ++v19 < *((_QWORD *)this + 8) )
                continue;
              goto LABEL_24;
            }
            Desktop = FailValidation(L"DesktopDictionary has a desktop with the wrong number of icons", a2, a3, a4);
            v11 = Desktop;
            if ( Desktop >= 0 )
              goto LABEL_25;
            v24 = 91LL;
            goto LABEL_40;
          }
        }
        goto LABEL_24;
      }
      v24 = 76LL;
    }
LABEL_40:
    v25 = (unsigned int)Desktop;
    goto LABEL_41;
  }
LABEL_24:
  v11 = 0;
LABEL_25:
  result = v11;
  *((_BYTE *)this + 33) = 0;
  return result;
}
