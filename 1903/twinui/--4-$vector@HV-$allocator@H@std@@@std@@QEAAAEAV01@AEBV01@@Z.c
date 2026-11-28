/*
 * XREFs of ??4?$vector@HV?$allocator@H@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18028F1D0
 * Callers:
 *     ??4RadialControllerActionTriggers@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x18028F3D4 (--4RadialControllerActionTriggers@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ??4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x18028F418 (--4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ?GetAppToolsIdCollection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAV?$vector@IV?$allocator@I@std@@@std@@@Z @ 0x180291DB4 (-GetAppToolsIdCollection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAV-$vector@IV-$allocator@I@std.c)
 *     ?SetCustomActions@InputGlobalToolHandler@@QEAAJAEAV?$vector@HV?$allocator@H@std@@@std@@00@Z @ 0x18029ADBC (-SetCustomActions@InputGlobalToolHandler@@QEAAJAEAV-$vector@HV-$allocator@H@std@@@std@@00@Z.c)
 * Callees:
 *     memmove_0 @ 0x1800B0287 (memmove_0.c)
 *     ?_Buy@?$vector@IV?$allocator@I@std@@@std@@IEAA_N_K@Z @ 0x1802949EC (-_Buy@-$vector@IV-$allocator@I@std@@@std@@IEAA_N_K@Z.c)
 */

std::vector<unsigned int> *__fastcall std::vector<int>::operator=(
        std::vector<unsigned int> *this,
        const std::vector<unsigned int> *_Right)
{
  unsigned int *Myfirst; // rcx
  unsigned int *Mylast; // rdx
  unsigned int *v6; // rax
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // r9
  char *v10; // rdi
  size_t v11; // rbx
  size_t v12; // rbx

  if ( this != _Right )
  {
    Myfirst = _Right->_Myfirst;
    Mylast = _Right->_Mylast;
    if ( Myfirst == Mylast )
    {
      v6 = this->_Myfirst;
LABEL_9:
      this->_Mylast = v6;
      return this;
    }
    v7 = Mylast - Myfirst;
    v8 = this->_Mylast - this->_Myfirst;
    if ( v7 > v8 )
    {
      if ( v7 <= this->_Myend - this->_Myfirst )
      {
        v10 = (char *)&Myfirst[v8];
        memmove_0(this->_Myfirst, Myfirst, 4 * v8);
        v11 = ((char *)_Right->_Mylast - v10) & 0xFFFFFFFFFFFFFFFCuLL;
        v6 = (unsigned int *)((char *)memmove_0(this->_Mylast, v10, v11) + v11);
        goto LABEL_9;
      }
      if ( this->_Myfirst )
      {
        operator delete(this->_Myfirst);
        Mylast = _Right->_Mylast;
        Myfirst = _Right->_Myfirst;
      }
      if ( std::vector<unsigned int>::_Buy(this, Mylast - Myfirst) )
      {
        v12 = ((char *)_Right->_Mylast - (char *)_Right->_Myfirst) & 0xFFFFFFFFFFFFFFFCuLL;
        this->_Mylast = (unsigned int *)((char *)memmove_0(this->_Myfirst, _Right->_Myfirst, v12) + v12);
      }
    }
    else
    {
      memmove_0(this->_Myfirst, Myfirst, 4 * v7);
      this->_Mylast = &this->_Myfirst[_Right->_Mylast - _Right->_Myfirst];
    }
  }
  return this;
}
