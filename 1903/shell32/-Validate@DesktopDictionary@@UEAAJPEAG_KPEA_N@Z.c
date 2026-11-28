/*
 * XREFs of ?Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z @ 0x180043A10
 * Callers:
 *     <none>
 * Callees:
 *     ?WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x180043344 (-WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?GetIconCount@DesktopData@@QEBAJPEA_K@Z @ 0x1800438A0 (-GetIconCount@DesktopData@@QEBAJPEA_K@Z.c)
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x180043BA4 (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?FailValidation@@YAJPEBGPEAG_KPEA_N@Z @ 0x180557920 (-FailValidation@@YAJPEBGPEAG_KPEA_N@Z.c)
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
  struct DesktopData *v12; // rcx
  struct DesktopData *v13; // r13
  unsigned __int64 v14; // rbp
  DesktopData *v15; // r12
  __int64 result; // rax
  __int64 v17; // rdx
  int v18; // [rsp+20h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  struct DesktopData *v20; // [rsp+70h] [rbp+8h] BYREF
  DesktopData *v21; // [rsp+88h] [rbp+20h] BYREF

  *a4 = 1;
  v5 = *((_QWORD *)this + 8);
  if ( v5 )
  {
    if ( v5 > 0x100 )
    {
      Desktop = FailValidation(L"DesktopDictionary has too many entries in m_desktops", a2, a3, a4);
      v11 = Desktop;
      if ( Desktop >= 0 )
        goto LABEL_19;
      v17 = 53LL;
    }
    else
    {
      v9 = 0LL;
      *((_BYTE *)this + 33) = 0;
      do
      {
        Desktop = DesktopDictionary::GetDesktop(this, v9, &v20);
        v11 = Desktop;
        if ( Desktop < 0 )
        {
          v17 = 62LL;
          goto LABEL_31;
        }
        v12 = v20;
        *((_QWORD *)v20 + 2) = this;
        Desktop = (*(__int64 (__fastcall **)(struct DesktopData *, unsigned __int16 *, unsigned __int64, bool *))(*(_QWORD *)v12 + 16LL))(
                    v12,
                    a2,
                    a3,
                    a4);
        v11 = Desktop;
        if ( Desktop < 0 )
        {
          v17 = 66LL;
          goto LABEL_31;
        }
        if ( !*a4 )
          goto LABEL_18;
        ++v9;
      }
      while ( v9 < *((_QWORD *)this + 8) );
      Desktop = DesktopDictionary::WriteIconNameTable(this, 0LL, 0LL);
      v11 = Desktop;
      if ( Desktop < 0 )
      {
        v17 = 76LL;
      }
      else
      {
        Desktop = (*(__int64 (__fastcall **)(char *, unsigned __int16 *, unsigned __int64, bool *))(*((_QWORD *)this + 2)
                                                                                                  + 16LL))(
                    (char *)this + 16,
                    a2,
                    a3,
                    a4);
        v11 = Desktop;
        if ( Desktop >= 0 )
        {
          if ( *a4 )
          {
            v13 = (struct DesktopData *)*((_QWORD *)this + 5);
            v14 = 0LL;
            *((_BYTE *)this + 33) = 1;
            if ( *((_QWORD *)this + 8) )
            {
              while ( 1 )
              {
                Desktop = DesktopDictionary::GetDesktop(this, v14, &v21);
                v11 = Desktop;
                if ( Desktop < 0 )
                {
                  v17 = 86LL;
                  goto LABEL_31;
                }
                v15 = v21;
                v20 = 0LL;
                Desktop = DesktopData::GetIconCount(v21, (unsigned __int64 *)&v20);
                v11 = Desktop;
                if ( Desktop < 0 )
                {
                  v17 = 88LL;
                  goto LABEL_31;
                }
                if ( v20 != v13 )
                  break;
                Desktop = (*(__int64 (__fastcall **)(DesktopData *, unsigned __int16 *, unsigned __int64, bool *))(*(_QWORD *)v15 + 16LL))(
                            v15,
                            a2,
                            a3,
                            a4);
                v11 = Desktop;
                if ( Desktop < 0 )
                {
                  v17 = 93LL;
                  goto LABEL_31;
                }
                if ( *a4 && ++v14 < *((_QWORD *)this + 8) )
                  continue;
                goto LABEL_18;
              }
              Desktop = FailValidation(L"DesktopDictionary has a desktop with the wrong number of icons", a2, a3, a4);
              v11 = Desktop;
              if ( Desktop >= 0 )
                goto LABEL_19;
              v17 = 91LL;
              goto LABEL_31;
            }
          }
          goto LABEL_18;
        }
        v17 = 77LL;
      }
    }
LABEL_31:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)(unsigned int)Desktop,
      v18);
    goto LABEL_19;
  }
LABEL_18:
  v11 = 0;
LABEL_19:
  result = v11;
  *((_BYTE *)this + 33) = 0;
  return result;
}
