/*
 * XREFs of ?Draw@CDropShadowAdorner@@UEAAJPEAUHDC__@@@Z @ 0x180009C80
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800021DC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?Draw@NineBltter@@QEAAXXZ @ 0x180009D8C (-Draw@NineBltter@@QEAAXXZ.c)
 *     ?IndexForSize@@YAKKH@Z @ 0x18000A0BC (-IndexForSize@@YAKKH@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall CDropShadowAdorner::Draw(CDropShadowAdorner *this, HDC a2)
{
  HDC v3; // rcx
  HGDIOBJ v5; // rbx
  int v6; // ecx
  unsigned int v7; // edx
  unsigned int v8; // eax
  int v9; // edx
  HDC CompatibleDC; // rax
  __int64 v12; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v13[5]; // [rsp+28h] [rbp-48h] BYREF
  int v14; // [rsp+50h] [rbp-20h]
  __int128 v15; // [rsp+58h] [rbp-18h] BYREF

  v12 = 0LL;
  v3 = (HDC)*((_QWORD *)this + 11);
  if ( v3 || (CompatibleDC = CreateCompatibleDC(a2), *((_QWORD *)this + 11) = CompatibleDC, (v3 = CompatibleDC) != 0LL) )
  {
    v5 = SelectObject(v3, *((HGDIOBJ *)this + 10));
    v6 = *((_DWORD *)this + 5) + *((_DWORD *)this + 17);
    v7 = *((_DWORD *)this + 24);
    v15 = *(_OWORD *)((char *)this + 28);
    DWORD2(v15) = v6;
    HIDWORD(v15) = *((_DWORD *)this + 6) + *((_DWORD *)this + 18);
    v13[1] = *((_QWORD *)this + 11);
    v13[0] = a2;
    v8 = IndexForSize(v7, v7);
    v14 = v9;
    v13[2] = (char *)&unk_1805CA8F0 + 16 * v8;
    v13[4] = &v15;
    v13[3] = (char *)this + 12;
    NineBltter::Draw((NineBltter *)v13);
    SelectObject(*((HDC *)this + 11), v5);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v12);
  return 0LL;
}
